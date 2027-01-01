#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLAMCCBFMKK.h"

#define NLBHPEOOCFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCF8600)
#define NLBHPEOOCFK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xCCF7A60)
#define NLBHPEOOCFK_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xCCF7CA0)
#define NLBHPEOOCFK_BKKFGMPIEMO_OFFSET UNITYSDK_OFFSET(0xCCF7E90)
#define NLBHPEOOCFK_CEFOMFPOCJN_OFFSET UNITYSDK_OFFSET(0xCCF7F20)
#define NLBHPEOOCFK_NLIFDKMPCPP_OFFSET UNITYSDK_OFFSET(0xCCF8280)
#define NLBHPEOOCFK_EGJKOEJKBLC_OFFSET UNITYSDK_OFFSET(0xCCF8310)
#define NLBHPEOOCFK_KGAMJCNJJAL_OFFSET UNITYSDK_OFFSET(0xCCF7E10)
#define NLBHPEOOCFK_KJAJEANKKEF_OFFSET UNITYSDK_OFFSET(0xCCF80B0)
#define NLBHPEOOCFK_FCLHLPLMNGI_OFFSET UNITYSDK_OFFSET(0xCCF83C0)
#define NLBHPEOOCFK_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xCCF8410)

namespace offsets {
struct NLBHPEOOCFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76613u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKJKMMBHOHK = 0x18u;
    static constexpr ::std::size_t kField_BFJAPBAAGFI = 0x20u;
    static constexpr ::std::size_t kField_IKLLJBNCBIJ = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCF8600u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xCCF7A60u;
    static constexpr int kSlot_DAMDMJJKLON = 6;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xCCF7CA0u;
    static constexpr int kSlot_NLBNJGKAMII = 7;
    static constexpr ::std::uintptr_t kRva_BKKFGMPIEMO = 0xCCF7E90u;
    static constexpr int kSlot_BKKFGMPIEMO = 8;
    static constexpr ::std::uintptr_t kRva_CEFOMFPOCJN = 0xCCF7F20u;
    static constexpr int kSlot_CEFOMFPOCJN = 9;
    static constexpr ::std::uintptr_t kRva_NLIFDKMPCPP = 0xCCF8280u;
    static constexpr ::std::uintptr_t kRva_EGJKOEJKBLC = 0xCCF8310u;
    static constexpr ::std::uintptr_t kRva_KGAMJCNJJAL = 0xCCF7E10u;
    static constexpr ::std::uintptr_t kRva_KJAJEANKKEF = 0xCCF80B0u;
    static constexpr ::std::uintptr_t kRva_FCLHLPLMNGI = 0xCCF83C0u;
    static constexpr int kSlot_FCLHLPLMNGI = 10;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xCCF8410u;
    static constexpr int kSlot_EJNBJPPGNJF = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLBHPEOOCFK_TypeDefinitionIndex = 76613u;
#pragma pack(push, 1)
class NLBHPEOOCFK : public ::JLAMCCBFMKK {
public:
    ::Il2CppObject* AKJKMMBHOHK; // 0x18
    ::System::Boolean BFJAPBAAGFI; // 0x20
    ::System::Boolean IKLLJBNCBIJ; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCF8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xCCF7A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xCCF7CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BKKFGMPIEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKKFGMPIEMO { static constexpr ::std::uintptr_t rva = 0xCCF7E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKKFGMPIEMO"; using Fn = Fn_BKKFGMPIEMO; };
    ::System::Void BKKFGMPIEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_BKKFGMPIEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_BKKFGMPIEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKKFGMPIEMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CEFOMFPOCJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEFOMFPOCJN { static constexpr ::std::uintptr_t rva = 0xCCF7F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CEFOMFPOCJN"; using Fn = Fn_CEFOMFPOCJN; };
    ::System::Void CEFOMFPOCJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_CEFOMFPOCJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_CEFOMFPOCJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CEFOMFPOCJN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLIFDKMPCPP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLIFDKMPCPP { static constexpr ::std::uintptr_t rva = 0xCCF8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIFDKMPCPP"; using Fn = Fn_NLIFDKMPCPP; };
    ::System::Void NLIFDKMPCPP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_NLIFDKMPCPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_NLIFDKMPCPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGJKOEJKBLC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGJKOEJKBLC { static constexpr ::std::uintptr_t rva = 0xCCF8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJKOEJKBLC"; using Fn = Fn_EGJKOEJKBLC; };
    ::System::Void EGJKOEJKBLC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_EGJKOEJKBLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_EGJKOEJKBLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGAMJCNJJAL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGAMJCNJJAL { static constexpr ::std::uintptr_t rva = 0xCCF7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAMJCNJJAL"; using Fn = Fn_KGAMJCNJJAL; };
    ::System::Void KGAMJCNJJAL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_KGAMJCNJJAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_KGAMJCNJJAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJAJEANKKEF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJAJEANKKEF { static constexpr ::std::uintptr_t rva = 0xCCF80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAJEANKKEF"; using Fn = Fn_KJAJEANKKEF; };
    ::System::Void KJAJEANKKEF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_KJAJEANKKEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_KJAJEANKKEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCLHLPLMNGI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FCLHLPLMNGI { static constexpr ::std::uintptr_t rva = 0xCCF83C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FCLHLPLMNGI"; using Fn = Fn_FCLHLPLMNGI; };
    ::System::Boolean FCLHLPLMNGI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_FCLHLPLMNGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_FCLHLPLMNGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FCLHLPLMNGI(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xCCF8410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBHPEOOCFK_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBHPEOOCFK_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLBHPEOOCFK) == 0x28, "NLBHPEOOCFK size mismatch");
static_assert(offsetof(NLBHPEOOCFK, AKJKMMBHOHK) == 0x18, "NLBHPEOOCFK.AKJKMMBHOHK offset mismatch");
static_assert(offsetof(NLBHPEOOCFK, BFJAPBAAGFI) == 0x20, "NLBHPEOOCFK.BFJAPBAAGFI offset mismatch");
static_assert(offsetof(NLBHPEOOCFK, IKLLJBNCBIJ) == 0x21, "NLBHPEOOCFK.IKLLJBNCBIJ offset mismatch");
UNITYSDK_DIAG_POP
