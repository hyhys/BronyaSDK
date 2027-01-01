#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHFBHBHCEBL_CTOR_OFFSET UNITYSDK_OFFSET(0x10394380)
#define DHFBHBHCEBL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x10394410)
#define DHFBHBHCEBL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x10394690)
#define DHFBHBHCEBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x103947A0)
#define DHFBHBHCEBL_ACPBDNFIHDF_OFFSET UNITYSDK_OFFSET(0x10394880)
#define DHFBHBHCEBL_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0x103945D0)
#define DHFBHBHCEBL_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0x103946E0)

namespace offsets {
struct DHFBHBHCEBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54728u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x28u;
    static constexpr ::std::size_t kField_GDMJNMFOKIO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10394380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x10394410u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x10394690u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x103947A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_ACPBDNFIHDF = 0x10394880u;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0x103945D0u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0x103946E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHFBHBHCEBL_TypeDefinitionIndex = 54728u;
#pragma pack(push, 1)
class DHFBHBHCEBL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x28
    ::System::UInt32 GDMJNMFOKIO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10394380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x10394410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x10394690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x103947A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ACPBDNFIHDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACPBDNFIHDF { static constexpr ::std::uintptr_t rva = 0x10394880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPBDNFIHDF"; using Fn = Fn_ACPBDNFIHDF; };
    ::System::Void ACPBDNFIHDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_ACPBDNFIHDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_ACPBDNFIHDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0x103945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0x103946E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFBHBHCEBL_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFBHBHCEBL_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHFBHBHCEBL) == 0x38, "DHFBHBHCEBL size mismatch");
static_assert(offsetof(DHFBHBHCEBL, CHOOMNGLJHI) == 0x28, "DHFBHBHCEBL.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(DHFBHBHCEBL, GDMJNMFOKIO) == 0x30, "DHFBHBHCEBL.GDMJNMFOKIO offset mismatch");
UNITYSDK_DIAG_POP
