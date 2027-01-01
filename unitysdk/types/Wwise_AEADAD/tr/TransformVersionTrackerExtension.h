#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TRANSFORMVERSIONTRACKEREXTENSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x217DD230)
#define TRANSFORMVERSIONTRACKEREXTENSION_GETTRACKER_OFFSET UNITYSDK_OFFSET(0x217DC930)
#define TRANSFORMVERSIONTRACKEREXTENSION_CHECKRECENTLYCHANGED_OFFSET UNITYSDK_OFFSET(0x217DD100)

namespace offsets {
struct TransformVersionTrackerExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_TrackerDict = 0x5B2B0u;
    static constexpr ::std::uint32_t kStatic_m_ToRemoveTrackerList = 0x5B2B8u;
    static constexpr ::std::uint32_t kStatic_m_AllocTrackerCounter = 0x13A70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217DD230u;
    static constexpr ::std::uintptr_t kRva_GetTracker = 0x217DC930u;
    static constexpr ::std::uintptr_t kRva_CheckRecentlyChanged = 0x217DD100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformVersionTrackerExtension_TypeDefinitionIndex = 46877u;
#pragma pack(push, 1)
class TransformVersionTrackerExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_m_TrackerDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(TransformVersionTrackerExtension_TypeDefinitionIndex, 0x5B2B0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_m_ToRemoveTrackerList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(TransformVersionTrackerExtension_TypeDefinitionIndex, 0x5B2B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AllocTrackerCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TransformVersionTrackerExtension_TypeDefinitionIndex, 0x13A70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217DD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKEREXTENSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKEREXTENSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTracker = ::TransformVersionTracker* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTracker { static constexpr ::std::uintptr_t rva = 0x217DC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTracker"; using Fn = Fn_GetTracker; };
    static ::TransformVersionTracker* GetTracker(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKEREXTENSION_GETTRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TransformVersionTracker* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKEREXTENSION_GETTRACKER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckRecentlyChanged = ::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CheckRecentlyChanged { static constexpr ::std::uintptr_t rva = 0x217DD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRecentlyChanged"; using Fn = Fn_CheckRecentlyChanged; };
    static ::System::Boolean CheckRecentlyChanged(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKEREXTENSION_CHECKRECENTLYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKEREXTENSION_CHECKRECENTLYCHANGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformVersionTrackerExtension) == 0x10, "TransformVersionTrackerExtension size mismatch");
UNITYSDK_DIAG_POP
