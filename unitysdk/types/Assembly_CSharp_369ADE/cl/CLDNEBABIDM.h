#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CLDNEBABIDM_CTOR_OFFSET UNITYSDK_OFFSET(0xED4A4A0)
#define CLDNEBABIDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED4A4B0)
#define CLDNEBABIDM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED4A4F0)
#define CLDNEBABIDM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED4AFF0)
#define CLDNEBABIDM_TICK_OFFSET UNITYSDK_OFFSET(0xED4B040)
#define CLDNEBABIDM_MDLNPMMHOJI_OFFSET UNITYSDK_OFFSET(0xED4AF90)
#define CLDNEBABIDM_MDLNPMMHOJI_OFFSET_2 UNITYSDK_OFFSET(0xED4AF30)

namespace offsets {
struct CLDNEBABIDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57815u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4A4A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED4A4B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED4A4F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED4AFF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED4B040u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI = 0xED4AF90u;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI_2 = 0xED4AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLDNEBABIDM_TypeDefinitionIndex = 57815u;
#pragma pack(push, 1)
class CLDNEBABIDM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SetEnergyBarState* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEnergyBarState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED4A4B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED4A4F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED4AFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED4B040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDLNPMMHOJI = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI { static constexpr ::std::uintptr_t rva = 0xED4AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI; };
    ::Il2CppObject* MDLNPMMHOJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_MDLNPMMHOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_MDLNPMMHOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLNPMMHOJI_2 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI_2 { static constexpr ::std::uintptr_t rva = 0xED4AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI_2; };
    ::Il2CppObject* MDLNPMMHOJI_2(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDNEBABIDM_MDLNPMMHOJI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDNEBABIDM_MDLNPMMHOJI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLDNEBABIDM) == 0x28, "CLDNEBABIDM size mismatch");
static_assert(offsetof(CLDNEBABIDM, OFKGLJOAMLD) == 0x18, "CLDNEBABIDM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CLDNEBABIDM, DDDNLILNMKA) == 0x20, "CLDNEBABIDM.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
