#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEMAIOLFEAJ_GKHGCNCMDEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define LEMAIOLFEAJ_GKHGCNCMDEA_GET_DISHID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LEMAIOLFEAJ_GKHGCNCMDEA_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct LEMAIOLFEAJ__GKHGCNCMDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81496u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DishId_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Result_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_DishId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEMAIOLFEAJ__GKHGCNCMDEA_TypeDefinitionIndex = 81496u;
#pragma pack(push, 1)
struct LEMAIOLFEAJ__GKHGCNCMDEA {
    ::System::UInt32 m_DishId_k_u_BackingField; // 0x0
    ::System::UInt32 m_Result_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMAIOLFEAJ_GKHGCNCMDEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMAIOLFEAJ_GKHGCNCMDEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DishId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishId"; using Fn = Fn_get_DishId; };
    ::System::UInt32 get_DishId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMAIOLFEAJ_GKHGCNCMDEA_GET_DISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMAIOLFEAJ_GKHGCNCMDEA_GET_DISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::System::UInt32 get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMAIOLFEAJ_GKHGCNCMDEA_GET_RESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMAIOLFEAJ_GKHGCNCMDEA_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEMAIOLFEAJ__GKHGCNCMDEA) == 0x8, "LEMAIOLFEAJ__GKHGCNCMDEA size mismatch");
static_assert(offsetof(LEMAIOLFEAJ__GKHGCNCMDEA, m_DishId_k_u_BackingField) == 0x0, "LEMAIOLFEAJ__GKHGCNCMDEA.m_DishId_k_u_BackingField offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__GKHGCNCMDEA, m_Result_k_u_BackingField) == 0x4, "LEMAIOLFEAJ__GKHGCNCMDEA.m_Result_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
