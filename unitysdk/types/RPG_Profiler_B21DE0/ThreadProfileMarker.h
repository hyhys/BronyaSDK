#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_THREADPROFILEMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3CDB0)
#define RPG_THREADPROFILEMARKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D3D4E0)
#define RPG_THREADPROFILEMARKER_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D3CDC0)
#define RPG_THREADPROFILEMARKER_END_OFFSET UNITYSDK_OFFSET(0x20D3D300)
#define RPG_THREADPROFILEMARKER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20D3D4D0)

namespace RPG {
namespace offsets {
struct ThreadProfileMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_AllMarkers = 0x970u;
    static constexpr ::std::uint32_t kStatic_ThreadStat = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3CDB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D3D4E0u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D3CDC0u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D3D300u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20D3D4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadProfileMarker_TypeDefinitionIndex = 36844u;
#pragma pack(push, 1)
class ThreadProfileMarker : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::ThreadProfileMarker*>** StaticGet_AllMarkers() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::ThreadProfileMarker*>**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileMarker_TypeDefinitionIndex, 0x970u));
    }
    [[nodiscard]] static ::RPG::ThreadStatProfiler** StaticGet_ThreadStat() noexcept {
        return reinterpret_cast<::RPG::ThreadStatProfiler**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileMarker_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMARKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D3D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMARKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMARKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D3CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMARKER_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMARKER_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D3D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMARKER_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMARKER_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20D3D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMARKER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMARKER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadProfileMarker) == 0x18, "ThreadProfileMarker size mismatch");
static_assert(offsetof(ThreadProfileMarker, m_Name_k_u_BackingField) == 0x10, "ThreadProfileMarker.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
