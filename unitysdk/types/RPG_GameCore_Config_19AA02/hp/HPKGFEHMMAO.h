#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define HPKGFEHMMAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF4E780)
#define HPKGFEHMMAO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EF4E790)
#define HPKGFEHMMAO_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1EF4E7B0)

namespace offsets {
struct HPKGFEHMMAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF4E780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EF4E790u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x1EF4E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPKGFEHMMAO_TypeDefinitionIndex = 25986u;
#pragma pack(push, 1)
class HPKGFEHMMAO : public ::System::Attribute {
public:
    ::std::uint8_t m_Category_k_u_BackingField[0x8]; // 0x10 (opaque: System.Nullable<RPG.GameCore.JsonEnumCategory>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF4E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPKGFEHMMAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPKGFEHMMAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnumCategory, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EF4E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::JsonEnumCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPKGFEHMMAO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnumCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPKGFEHMMAO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x1EF4E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::Il2CppObject* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPKGFEHMMAO_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPKGFEHMMAO_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPKGFEHMMAO) == 0x18, "HPKGFEHMMAO size mismatch");
static_assert(offsetof(HPKGFEHMMAO, m_Category_k_u_BackingField) == 0x10, "HPKGFEHMMAO.m_Category_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
