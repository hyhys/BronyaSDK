#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHEMFBPIEJP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5868C0)
#define AHEMFBPIEJP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF586E80)
#define AHEMFBPIEJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5868F0)
#define AHEMFBPIEJP_NDBOOAEKNMC_OFFSET UNITYSDK_OFFSET(0xF586930)
#define AHEMFBPIEJP_EDNJAFJEPJF_OFFSET UNITYSDK_OFFSET(0xF586940)
#define AHEMFBPIEJP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF586E30)
#define AHEMFBPIEJP_ENCNOCGLJKJ_OFFSET UNITYSDK_OFFSET(0xF586990)

namespace offsets {
struct AHEMFBPIEJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FHNEIBMMEFH = 0x29A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5868C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF586E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5868F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NDBOOAEKNMC = 0xF586930u;
    static constexpr int kSlot_NDBOOAEKNMC = 10;
    static constexpr ::std::uintptr_t kRva_EDNJAFJEPJF = 0xF586940u;
    static constexpr int kSlot_EDNJAFJEPJF = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF586E30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ENCNOCGLJKJ = 0xF586990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHEMFBPIEJP_TypeDefinitionIndex = 58756u;
#pragma pack(push, 1)
class AHEMFBPIEJP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>** StaticGet_FHNEIBMMEFH() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>**>(::Il2CppClass::GetStaticFieldFromIndex(AHEMFBPIEJP_TypeDefinitionIndex, 0x29A90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEntityVisible*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5868C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetEntityVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEntityVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF586E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5868F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NDBOOAEKNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDBOOAEKNMC { static constexpr ::std::uintptr_t rva = 0xF586930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NDBOOAEKNMC"; using Fn = Fn_NDBOOAEKNMC; };
    ::System::Boolean NDBOOAEKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_NDBOOAEKNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_NDBOOAEKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDBOOAEKNMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EDNJAFJEPJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDNJAFJEPJF { static constexpr ::std::uintptr_t rva = 0xF586940u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDNJAFJEPJF"; using Fn = Fn_EDNJAFJEPJF; };
    ::System::Void EDNJAFJEPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_EDNJAFJEPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_EDNJAFJEPJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDNJAFJEPJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF586E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ENCNOCGLJKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENCNOCGLJKJ { static constexpr ::std::uintptr_t rva = 0xF586990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCNOCGLJKJ"; using Fn = Fn_ENCNOCGLJKJ; };
    ::System::Void ENCNOCGLJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEMFBPIEJP_ENCNOCGLJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEMFBPIEJP_ENCNOCGLJKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
