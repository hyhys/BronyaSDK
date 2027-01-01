#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DOCJAFILEDP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8E8C0)
#define DOCJAFILEDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E8E950)
#define DOCJAFILEDP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E8EAB0)
#define DOCJAFILEDP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E8EC00)
#define DOCJAFILEDP_TICK_OFFSET UNITYSDK_OFFSET(0x13E8ECC0)
#define DOCJAFILEDP_CIMHOHFDCOF_OFFSET UNITYSDK_OFFSET(0x13E8EA10)
#define DOCJAFILEDP_IDJAKCEFAGJ_OFFSET UNITYSDK_OFFSET(0x13E8ED20)

namespace offsets {
struct DOCJAFILEDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55172u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_GBMPLLCJDHL = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8E8C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E8E950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E8EAB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E8EC00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E8ECC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CIMHOHFDCOF = 0x13E8EA10u;
    static constexpr ::std::uintptr_t kRva_IDJAKCEFAGJ = 0x13E8ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOCJAFILEDP_TypeDefinitionIndex = 55172u;
#pragma pack(push, 1)
class DOCJAFILEDP : public ::GELIALJDFBL {
public:
    ::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* GBMPLLCJDHL; // 0x28
    ::DBLLLOBBDHN* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DBLLLOBBDHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DBLLLOBBDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DBLLLOBBDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E8E950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E8EAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E8EC00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E8ECC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CIMHOHFDCOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIMHOHFDCOF { static constexpr ::std::uintptr_t rva = 0x13E8EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMHOHFDCOF"; using Fn = Fn_CIMHOHFDCOF; };
    ::System::Void CIMHOHFDCOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_CIMHOHFDCOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_CIMHOHFDCOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDJAKCEFAGJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IDJAKCEFAGJ { static constexpr ::std::uintptr_t rva = 0x13E8ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJAKCEFAGJ"; using Fn = Fn_IDJAKCEFAGJ; };
    ::System::Void IDJAKCEFAGJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJAFILEDP_IDJAKCEFAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJAFILEDP_IDJAKCEFAGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOCJAFILEDP) == 0x38, "DOCJAFILEDP size mismatch");
static_assert(offsetof(DOCJAFILEDP, HOADGOKCPDG) == 0x18, "DOCJAFILEDP.HOADGOKCPDG offset mismatch");
static_assert(offsetof(DOCJAFILEDP, DDDNLILNMKA) == 0x20, "DOCJAFILEDP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DOCJAFILEDP, GBMPLLCJDHL) == 0x28, "DOCJAFILEDP.GBMPLLCJDHL offset mismatch");
static_assert(offsetof(DOCJAFILEDP, OFKGLJOAMLD) == 0x30, "DOCJAFILEDP.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
