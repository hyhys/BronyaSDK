#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMMOGMDKPAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F67E70)
#define EMMOGMDKPAP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F67EA0)
#define EMMOGMDKPAP_HPEBIALGDKG_OFFSET UNITYSDK_OFFSET(0x16F69180)
#define EMMOGMDKPAP_MDLNPMMHOJI_OFFSET UNITYSDK_OFFSET(0x16F69210)
#define EMMOGMDKPAP_LJLDFLFOOHP_OFFSET UNITYSDK_OFFSET(0x16F69270)

namespace offsets {
struct EMMOGMDKPAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F67E70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F67EA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HPEBIALGDKG = 0x16F69180u;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI = 0x16F69210u;
    static constexpr ::std::uintptr_t kRva_LJLDFLFOOHP = 0x16F69270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMMOGMDKPAP_TypeDefinitionIndex = 56458u;
#pragma pack(push, 1)
class EMMOGMDKPAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FFLBMMLNLGC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F67E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FFLBMMLNLGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMOGMDKPAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FFLBMMLNLGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMOGMDKPAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F67EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMOGMDKPAP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMOGMDKPAP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPEBIALGDKG = ::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_HPEBIALGDKG { static constexpr ::std::uintptr_t rva = 0x16F69180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEBIALGDKG"; using Fn = Fn_HPEBIALGDKG; };
    ::Il2CppObject* HPEBIALGDKG(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMOGMDKPAP_HPEBIALGDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMOGMDKPAP_HPEBIALGDKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLNPMMHOJI = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI { static constexpr ::std::uintptr_t rva = 0x16F69210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI; };
    ::Il2CppObject* MDLNPMMHOJI(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMOGMDKPAP_MDLNPMMHOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMOGMDKPAP_MDLNPMMHOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJLDFLFOOHP = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJLDFLFOOHP { static constexpr ::std::uintptr_t rva = 0x16F69270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLDFLFOOHP"; using Fn = Fn_LJLDFLFOOHP; };
    ::Il2CppObject* LJLDFLFOOHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMOGMDKPAP_LJLDFLFOOHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMOGMDKPAP_LJLDFLFOOHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
