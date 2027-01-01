#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANESLICE_GDALMNIDFNI_EQUALS_OFFSET UNITYSDK_OFFSET(0x100680)
#define RPG_CLIENT_PLANESLICE_GDALMNIDFNI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x100690)

namespace RPG::Client {
namespace offsets {
struct PlaneSlice__GDALMNIDFNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73893u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBPINLGNJOJ = 0x0u;
    static constexpr ::std::size_t kField_CBLMJGECJON = 0x4u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x100680u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x100690u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneSlice__GDALMNIDFNI_TypeDefinitionIndex = 73893u;
#pragma pack(push, 1)
struct PlaneSlice__GDALMNIDFNI {
    ::System::Int32 NBPINLGNJOJ; // 0x0
    ::System::Int32 CBLMJGECJON; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x100680u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_GDALMNIDFNI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_GDALMNIDFNI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x100690u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_GDALMNIDFNI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_GDALMNIDFNI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneSlice__GDALMNIDFNI) == 0x8, "PlaneSlice__GDALMNIDFNI size mismatch");
static_assert(offsetof(PlaneSlice__GDALMNIDFNI, NBPINLGNJOJ) == 0x0, "PlaneSlice__GDALMNIDFNI.NBPINLGNJOJ offset mismatch");
static_assert(offsetof(PlaneSlice__GDALMNIDFNI, CBLMJGECJON) == 0x4, "PlaneSlice__GDALMNIDFNI.CBLMJGECJON offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
