#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPROFILER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A0020)
#define RPG_CLIENT_UIPROFILER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8A0030)
#define RPG_CLIENT_UIPROFILER_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0xF89F720)
#define RPG_CLIENT_UIPROFILER_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0xF89FA30)
#define RPG_CLIENT_UIPROFILER_ASYNCSHOWUI_OFFSET UNITYSDK_OFFSET(0xF89FD80)
#define RPG_CLIENT_UIPROFILER_CLOSEUI_OFFSET UNITYSDK_OFFSET(0xF89FF60)

namespace RPG::Client {
namespace offsets {
struct UIProfiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Controller = 0x42B00u;
    static constexpr ::std::uint32_t kStatic_m_SampleDataMap = 0x42B08u;
    static constexpr ::std::uint32_t kStatic_Enable = 0xF650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A0020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8A0030u;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0xF89F720u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0xF89FA30u;
    static constexpr ::std::uintptr_t kRva_AsyncShowUI = 0xF89FD80u;
    static constexpr ::std::uintptr_t kRva_CloseUI = 0xF89FF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProfiler_TypeDefinitionIndex = 76523u;
#pragma pack(push, 1)
class UIProfiler : public ::Il2CppObject {
public:
    using Key = ::RPG::Client::UIProfiler__Key;
    using SampleType = ::RPG::Client::UIProfiler__SampleType;
    using SampleData = ::RPG::Client::UIProfiler__SampleData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::UIController** StaticGet_m_Controller() noexcept {
        return reinterpret_cast<::RPG::Client::UIController**>(::Il2CppClass::GetStaticFieldFromIndex(UIProfiler_TypeDefinitionIndex, 0x42B00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::UIProfiler__Key, ::RPG::Client::UIProfiler__SampleData*>** StaticGet_m_SampleDataMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::UIProfiler__Key, ::RPG::Client::UIProfiler__SampleData*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProfiler_TypeDefinitionIndex, 0x42B08u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_Enable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIProfiler_TypeDefinitionIndex, 0xF650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8A0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginSample = ::System::Void (*)(::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0xF89F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    static ::System::Void BeginSample(::RPG::Client::UIProfiler__SampleType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_BEGINSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0xF89FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    static ::System::Void EndSample(::RPG::Client::UIProfiler__SampleType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_ENDSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsyncShowUI = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AsyncShowUI { static constexpr ::std::uintptr_t rva = 0xF89FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShowUI"; using Fn = Fn_AsyncShowUI; };
    static ::System::Void AsyncShowUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_ASYNCSHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_ASYNCSHOWUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloseUI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseUI { static constexpr ::std::uintptr_t rva = 0xF89FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseUI"; using Fn = Fn_CloseUI; };
    static ::System::Void CloseUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_CLOSEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_CLOSEUI_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProfiler) == 0x10, "UIProfiler size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
