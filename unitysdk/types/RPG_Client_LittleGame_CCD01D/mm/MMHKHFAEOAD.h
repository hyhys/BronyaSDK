#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MMHKHFAEOAD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E93F940)
#define MMHKHFAEOAD_KGHIJFFDHMD_OFFSET UNITYSDK_OFFSET(0x1E93F9C0)
#define MMHKHFAEOAD_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3ECCB70)
#define MMHKHFAEOAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ECCBE0)
#define MMHKHFAEOAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3ECCCB0)
#define MMHKHFAEOAD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3ECCCC0)

namespace offsets {
struct MMHKHFAEOAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44921u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHCPFFKPOMG = 0x0u;
    static constexpr ::std::size_t kField_PNBBENOEEIC = 0x8u;
    static constexpr ::std::size_t kField_HOFDLLGGMLE = 0xCu;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E93F940u;
    static constexpr ::std::uintptr_t kRva_KGHIJFFDHMD = 0x1E93F9C0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x3ECCB70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ECCBE0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3ECCCB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3ECCCC0u;
    static constexpr int kSlot_Equals_2 = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMHKHFAEOAD_TypeDefinitionIndex = 44921u;
#pragma pack(push, 1)
struct MMHKHFAEOAD {
    ::System::String* AHCPFFKPOMG; // 0x0
    ::System::Boolean PNBBENOEEIC; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::UnityEngine::Vector2Int HOFDLLGGMLE; // 0xC
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::MMHKHFAEOAD (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E93F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MMHKHFAEOAD BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MMHKHFAEOAD (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KGHIJFFDHMD = ::MMHKHFAEOAD (*)(::System::String*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_KGHIJFFDHMD { static constexpr ::std::uintptr_t rva = 0x1E93F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHIJFFDHMD"; using Fn = Fn_KGHIJFFDHMD; };
    static ::MMHKHFAEOAD KGHIJFFDHMD(::System::String* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_KGHIJFFDHMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MMHKHFAEOAD (*)(::System::String*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_KGHIJFFDHMD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x3ECCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MMHKHFAEOAD, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ECCBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MMHKHFAEOAD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MMHKHFAEOAD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MMHKHFAEOAD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3ECCCB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3ECCCC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHKHFAEOAD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHKHFAEOAD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMHKHFAEOAD) == 0x18, "MMHKHFAEOAD size mismatch");
static_assert(offsetof(MMHKHFAEOAD, AHCPFFKPOMG) == 0x0, "MMHKHFAEOAD.AHCPFFKPOMG offset mismatch");
static_assert(offsetof(MMHKHFAEOAD, PNBBENOEEIC) == 0x8, "MMHKHFAEOAD.PNBBENOEEIC offset mismatch");
static_assert(offsetof(MMHKHFAEOAD, HOFDLLGGMLE) == 0xC, "MMHKHFAEOAD.HOFDLLGGMLE offset mismatch");
UNITYSDK_DIAG_POP
