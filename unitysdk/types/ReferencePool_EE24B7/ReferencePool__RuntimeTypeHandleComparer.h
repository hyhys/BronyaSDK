#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F1DC0)
#define RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E3F1DA0)
#define RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E3F1DB0)
#define RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GET_GET_OFFSET UNITYSDK_OFFSET(0x1E3F17E0)

namespace RPG {
namespace offsets {
struct ReferencePool__RuntimeTypeHandleComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x2F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F1DC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E3F1DA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E3F1DB0u;
    static constexpr int kSlot_GetHashCode = 5;
    static constexpr ::std::uintptr_t kRva_get_Get = 0x1E3F17E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePool__RuntimeTypeHandleComparer_TypeDefinitionIndex = 5644u;
#pragma pack(push, 1)
class ReferencePool__RuntimeTypeHandleComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::ReferencePool__RuntimeTypeHandleComparer** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPG::ReferencePool__RuntimeTypeHandleComparer**>(::Il2CppClass::GetStaticFieldFromIndex(ReferencePool__RuntimeTypeHandleComparer_TypeDefinitionIndex, 0x2F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E3F1DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::RuntimeTypeHandle a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::RuntimeTypeHandle a1, ::System::RuntimeTypeHandle a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E3F1DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::System::RuntimeTypeHandle a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Get = ::RPG::ReferencePool__RuntimeTypeHandleComparer* (*)(const ::MethodInfo*);
    struct Hook_get_Get { static constexpr ::std::uintptr_t rva = 0x1E3F17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Get"; using Fn = Fn_get_Get; };
    static ::RPG::ReferencePool__RuntimeTypeHandleComparer* get_Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GET_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ReferencePool__RuntimeTypeHandleComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RUNTIMETYPEHANDLECOMPARER_GET_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePool__RuntimeTypeHandleComparer) == 0x10, "ReferencePool__RuntimeTypeHandleComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
