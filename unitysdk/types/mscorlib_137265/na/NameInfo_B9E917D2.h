#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C4050)
#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1C42E0)
#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_RESERVEEVENTIDSBELOW_OFFSET UNITYSDK_OFFSET(0x1E1BB380)
#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E1C4190)
#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_2 UNITYSDK_OFFSET(0x1E1C42C0)
#define SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_3 UNITYSDK_OFFSET(0x1E1C41C0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct NameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1607u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameMetadata = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_tags = 0x20u;
    static constexpr ::std::size_t kField_identity = 0x24u;
    static constexpr ::std::uint32_t kStatic_lastIdentity = 0x5190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C4050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1C42E0u;
    static constexpr ::std::uintptr_t kRva_ReserveEventIDsBelow = 0x1E1BB380u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E1C4190u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_Compare_2 = 0x1E1C42C0u;
    static constexpr int kSlot_Compare_2 = 5;
    static constexpr ::std::uintptr_t kRva_Compare_3 = 0x1E1C41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameInfo_TypeDefinitionIndex = 1607u;
#pragma pack(push, 1)
class NameInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* nameMetadata; // 0x10
    ::System::String* name; // 0x18
    ::System::Diagnostics::Tracing::EventTags tags; // 0x20
    ::System::Int32 identity; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_lastIdentity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NameInfo_TypeDefinitionIndex, 0x5190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Diagnostics::Tracing::EventTags a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReserveEventIDsBelow = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ReserveEventIDsBelow { static constexpr ::std::uintptr_t rva = 0x1E1BB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReserveEventIDsBelow"; using Fn = Fn_ReserveEventIDsBelow; };
    static ::System::Void ReserveEventIDsBelow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_RESERVEEVENTIDSBELOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_RESERVEEVENTIDSBELOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::System::Diagnostics::Tracing::NameInfo*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E1C4190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::System::Diagnostics::Tracing::NameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Diagnostics::Tracing::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::System::Diagnostics::Tracing::NameInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Compare_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare_2 { static constexpr ::std::uintptr_t rva = 0x1E1C42C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_2; };
    ::System::Int32 Compare_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Compare_3 = ::System::Int32 (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*);
    struct Hook_Compare_3 { static constexpr ::std::uintptr_t rva = 0x1E1C41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_3; };
    ::System::Int32 Compare_3(::System::String* a1, ::System::Diagnostics::Tracing::EventTags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_NAMEINFO_COMPARE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameInfo) == 0x28, "NameInfo size mismatch");
static_assert(offsetof(NameInfo, nameMetadata) == 0x10, "NameInfo.nameMetadata offset mismatch");
static_assert(offsetof(NameInfo, name) == 0x18, "NameInfo.name offset mismatch");
static_assert(offsetof(NameInfo, tags) == 0x20, "NameInfo.tags offset mismatch");
static_assert(offsetof(NameInfo, identity) == 0x24, "NameInfo.identity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
