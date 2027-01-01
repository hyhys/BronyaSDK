#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D37470)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKER_OFFSET UNITYSDK_OFFSET(0x20D373D0)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHINTDATA_OFFSET UNITYSDK_OFFSET(0x20D373E0)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHSTRINGDATA_OFFSET UNITYSDK_OFFSET(0x20D373F0)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHOBJECT_OFFSET UNITYSDK_OFFSET(0x20D37400)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_PROFILELEVEL_OFFSET UNITYSDK_OFFSET(0x20D37410)
#define RPG_CLIENT_RPGPROFILERMARKERUTILITY_SETPROFILELEVEL_OFFSET UNITYSDK_OFFSET(0x20D37450)

namespace RPG::Client {
namespace offsets {
struct RPGProfilerMarkerUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_RPGProfilerMarkersWithObject = 0x8D0u;
    static constexpr ::std::uint32_t kStatic_s_RPGProfilerMarkersWithIntData = 0x8D8u;
    static constexpr ::std::uint32_t kStatic_s_RPGProfilerMarkers = 0x8E0u;
    static constexpr ::std::uint32_t kStatic_s_RPGProfilerMarkerWithStringData = 0x8E8u;
    static constexpr ::std::uint32_t kStatic_s_ProfileLevel = 0x510u;
    static constexpr ::std::uint32_t kStatic_s_SetProfileLevelInFrameCount = 0x514u;
    static constexpr ::std::uint32_t kStatic_s_SetProfileLevelCache = 0x518u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D37470u;
    static constexpr ::std::uintptr_t kRva_GetMarker = 0x20D373D0u;
    static constexpr ::std::uintptr_t kRva_GetMarkerWithIntData = 0x20D373E0u;
    static constexpr ::std::uintptr_t kRva_GetMarkerWithStringData = 0x20D373F0u;
    static constexpr ::std::uintptr_t kRva_GetMarkerWithObject = 0x20D37400u;
    static constexpr ::std::uintptr_t kRva_ProfileLevel = 0x20D37410u;
    static constexpr ::std::uintptr_t kRva_SetProfileLevel = 0x20D37450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGProfilerMarkerUtility_TypeDefinitionIndex = 36847u;
#pragma pack(push, 1)
class RPGProfilerMarkerUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithObject*>** StaticGet_s_RPGProfilerMarkersWithObject() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x8D0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithIntData*>** StaticGet_s_RPGProfilerMarkersWithIntData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithIntData*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x8D8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarker*>** StaticGet_s_RPGProfilerMarkers() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarker*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x8E0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithStringData*>** StaticGet_s_RPGProfilerMarkerWithStringData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGProfilerMarkerWithStringData*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x8E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ProfileLevel() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x510u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SetProfileLevelInFrameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x514u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SetProfileLevelCache() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGProfilerMarkerUtility_TypeDefinitionIndex, 0x518u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D37470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMarker = ::RPG::Client::RPGProfilerMarker* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMarker { static constexpr ::std::uintptr_t rva = 0x20D373D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarker"; using Fn = Fn_GetMarker; };
    static ::RPG::Client::RPGProfilerMarker* GetMarker(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGProfilerMarker* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMarkerWithIntData = ::RPG::Client::RPGProfilerMarkerWithIntData* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMarkerWithIntData { static constexpr ::std::uintptr_t rva = 0x20D373E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkerWithIntData"; using Fn = Fn_GetMarkerWithIntData; };
    static ::RPG::Client::RPGProfilerMarkerWithIntData* GetMarkerWithIntData(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHINTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithIntData* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHINTDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetMarkerWithStringData = ::RPG::Client::RPGProfilerMarkerWithStringData* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMarkerWithStringData { static constexpr ::std::uintptr_t rva = 0x20D373F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkerWithStringData"; using Fn = Fn_GetMarkerWithStringData; };
    static ::RPG::Client::RPGProfilerMarkerWithStringData* GetMarkerWithStringData(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHSTRINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHSTRINGDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetMarkerWithObject = ::RPG::Client::RPGProfilerMarkerWithObject* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarkerWithObject { static constexpr ::std::uintptr_t rva = 0x20D37400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkerWithObject"; using Fn = Fn_GetMarkerWithObject; };
    static ::RPG::Client::RPGProfilerMarkerWithObject* GetMarkerWithObject(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithObject* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_GETMARKERWITHOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProfileLevel = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_ProfileLevel { static constexpr ::std::uintptr_t rva = 0x20D37410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProfileLevel"; using Fn = Fn_ProfileLevel; };
    static ::System::Int32 ProfileLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_PROFILELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_PROFILELEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetProfileLevel = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetProfileLevel { static constexpr ::std::uintptr_t rva = 0x20D37450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProfileLevel"; using Fn = Fn_SetProfileLevel; };
    static ::System::Void SetProfileLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERUTILITY_SETPROFILELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERUTILITY_SETPROFILELEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGProfilerMarkerUtility) == 0x10, "RPGProfilerMarkerUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
