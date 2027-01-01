#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADFHCIGDBND_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEC520)
#define ADFHCIGDBND_GCNDKHEPBCE_OFFSET UNITYSDK_OFFSET(0xBAEC530)
#define ADFHCIGDBND_GAFENHHEBPG_OFFSET UNITYSDK_OFFSET(0xBAEC580)
#define ADFHCIGDBND_BPMOHECPBON_OFFSET UNITYSDK_OFFSET(0xBAEC5D0)
#define ADFHCIGDBND_MMNELBFMJOF_OFFSET UNITYSDK_OFFSET(0xBAEC620)
#define ADFHCIGDBND_DGFJLJPLKKC_OFFSET UNITYSDK_OFFSET(0xBAEC6A0)
#define ADFHCIGDBND_IPACCGINEAG_OFFSET UNITYSDK_OFFSET(0xBAEC6F0)
#define ADFHCIGDBND_ELJIIKJFGCI_OFFSET UNITYSDK_OFFSET(0xBAEC740)
#define ADFHCIGDBND_JMKOAHBFANB_OFFSET UNITYSDK_OFFSET(0xBAEC820)
#define ADFHCIGDBND_FHPCJAEOMJG_OFFSET UNITYSDK_OFFSET(0xBAEC8D0)

namespace offsets {
struct ADFHCIGDBND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80112u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEEPMBBDEAO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEC520u;
    static constexpr ::std::uintptr_t kRva_GCNDKHEPBCE = 0xBAEC530u;
    static constexpr int kSlot_GCNDKHEPBCE = 5;
    static constexpr ::std::uintptr_t kRva_GAFENHHEBPG = 0xBAEC580u;
    static constexpr int kSlot_GAFENHHEBPG = 4;
    static constexpr ::std::uintptr_t kRva_BPMOHECPBON = 0xBAEC5D0u;
    static constexpr int kSlot_BPMOHECPBON = 6;
    static constexpr ::std::uintptr_t kRva_MMNELBFMJOF = 0xBAEC620u;
    static constexpr int kSlot_MMNELBFMJOF = 7;
    static constexpr ::std::uintptr_t kRva_DGFJLJPLKKC = 0xBAEC6A0u;
    static constexpr int kSlot_DGFJLJPLKKC = 8;
    static constexpr ::std::uintptr_t kRva_IPACCGINEAG = 0xBAEC6F0u;
    static constexpr int kSlot_IPACCGINEAG = 9;
    static constexpr ::std::uintptr_t kRva_ELJIIKJFGCI = 0xBAEC740u;
    static constexpr int kSlot_ELJIIKJFGCI = 10;
    static constexpr ::std::uintptr_t kRva_JMKOAHBFANB = 0xBAEC820u;
    static constexpr int kSlot_JMKOAHBFANB = 11;
    static constexpr ::std::uintptr_t kRva_FHPCJAEOMJG = 0xBAEC8D0u;
    static constexpr int kSlot_FHPCJAEOMJG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADFHCIGDBND_TypeDefinitionIndex = 80112u;
#pragma pack(push, 1)
class ADFHCIGDBND : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* HEEPMBBDEAO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCNDKHEPBCE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GCNDKHEPBCE { static constexpr ::std::uintptr_t rva = 0xBAEC530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GCNDKHEPBCE"; using Fn = Fn_GCNDKHEPBCE; };
    ::System::Single GCNDKHEPBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_GCNDKHEPBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_GCNDKHEPBCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GCNDKHEPBCE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GAFENHHEBPG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GAFENHHEBPG { static constexpr ::std::uintptr_t rva = 0xBAEC580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAFENHHEBPG"; using Fn = Fn_GAFENHHEBPG; };
    ::System::Single GAFENHHEBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_GAFENHHEBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_GAFENHHEBPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GAFENHHEBPG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPMOHECPBON = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BPMOHECPBON { static constexpr ::std::uintptr_t rva = 0xBAEC5D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPMOHECPBON"; using Fn = Fn_BPMOHECPBON; };
    ::System::Single BPMOHECPBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_BPMOHECPBON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_BPMOHECPBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_BPMOHECPBON() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MMNELBFMJOF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MMNELBFMJOF { static constexpr ::std::uintptr_t rva = 0xBAEC620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MMNELBFMJOF"; using Fn = Fn_MMNELBFMJOF; };
    ::System::Single MMNELBFMJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_MMNELBFMJOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_MMNELBFMJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MMNELBFMJOF() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DGFJLJPLKKC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFJLJPLKKC { static constexpr ::std::uintptr_t rva = 0xBAEC6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGFJLJPLKKC"; using Fn = Fn_DGFJLJPLKKC; };
    ::System::Single DGFJLJPLKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_DGFJLJPLKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_DGFJLJPLKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DGFJLJPLKKC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IPACCGINEAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IPACCGINEAG { static constexpr ::std::uintptr_t rva = 0xBAEC6F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IPACCGINEAG"; using Fn = Fn_IPACCGINEAG; };
    ::System::Single IPACCGINEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_IPACCGINEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_IPACCGINEAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IPACCGINEAG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ELJIIKJFGCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ELJIIKJFGCI { static constexpr ::std::uintptr_t rva = 0xBAEC740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ELJIIKJFGCI"; using Fn = Fn_ELJIIKJFGCI; };
    ::System::UInt32 ELJIIKJFGCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_ELJIIKJFGCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_ELJIIKJFGCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ELJIIKJFGCI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JMKOAHBFANB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_JMKOAHBFANB { static constexpr ::std::uintptr_t rva = 0xBAEC820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JMKOAHBFANB"; using Fn = Fn_JMKOAHBFANB; };
    ::System::UInt64 JMKOAHBFANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_JMKOAHBFANB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_JMKOAHBFANB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_JMKOAHBFANB() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FHPCJAEOMJG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FHPCJAEOMJG { static constexpr ::std::uintptr_t rva = 0xBAEC8D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FHPCJAEOMJG"; using Fn = Fn_FHPCJAEOMJG; };
    ::System::Single FHPCJAEOMJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHCIGDBND_FHPCJAEOMJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHCIGDBND_FHPCJAEOMJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FHPCJAEOMJG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADFHCIGDBND) == 0x18, "ADFHCIGDBND size mismatch");
static_assert(offsetof(ADFHCIGDBND, HEEPMBBDEAO) == 0x10, "ADFHCIGDBND.HEEPMBBDEAO offset mismatch");
UNITYSDK_DIAG_POP
