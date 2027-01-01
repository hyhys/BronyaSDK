#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPFGBMMLJKD_HCBEEGNPMLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE58FF0)
#define MPFGBMMLJKD_HCBEEGNPMLC_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_RPG_CLIENT_POOLMEMORYSTREAM_COMPARE_OFFSET UNITYSDK_OFFSET(0x1FE59000)

namespace offsets {
struct MPFGBMMLJKD__HCBEEGNPMLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE58FF0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare = 0x1FE59000u;
    static constexpr int kSlot_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFGBMMLJKD__HCBEEGNPMLC_TypeDefinitionIndex = 45723u;
#pragma pack(push, 1)
class MPFGBMMLJKD__HCBEEGNPMLC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE58FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGBMMLJKD_HCBEEGNPMLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGBMMLJKD_HCBEEGNPMLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare = ::System::Int32 (*)(void*, ::JGMDBNHGDND*, ::JGMDBNHGDND*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare { static constexpr ::std::uintptr_t rva = 0x1FE59000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IComparer<RPG.Client.PoolMemoryStream>.Compare"; using Fn = Fn_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare; };
    ::System::Int32 System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare(::JGMDBNHGDND* a1, ::JGMDBNHGDND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGBMMLJKD_HCBEEGNPMLC_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_RPG_CLIENT_POOLMEMORYSTREAM_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JGMDBNHGDND*, ::JGMDBNHGDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGBMMLJKD_HCBEEGNPMLC_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_RPG_CLIENT_POOLMEMORYSTREAM_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_IComparer_RPG_Client_PoolMemoryStream_u_Compare(::JGMDBNHGDND* a1, ::JGMDBNHGDND* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFGBMMLJKD__HCBEEGNPMLC) == 0x10, "MPFGBMMLJKD__HCBEEGNPMLC size mismatch");
UNITYSDK_DIAG_POP
