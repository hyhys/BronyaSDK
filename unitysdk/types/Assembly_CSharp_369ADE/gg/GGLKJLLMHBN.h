#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GGLKJLLMHBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1749C2B0)
#define GGLKJLLMHBN_GET_PROPERTYREPOSITORY_OFFSET UNITYSDK_OFFSET(0x1749BEC0)
#define GGLKJLLMHBN_SET_PROPERTYREPOSITORY_OFFSET UNITYSDK_OFFSET(0x1749BED0)
#define GGLKJLLMHBN_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0x1749BEE0)
#define GGLKJLLMHBN_HGONPBCKOGM_OFFSET UNITYSDK_OFFSET(0x1749C220)

namespace offsets {
struct GGLKJLLMHBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65327u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyRepository_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749C2B0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyRepository = 0x1749BEC0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyRepository = 0x1749BED0u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0x1749BEE0u;
    static constexpr ::std::uintptr_t kRva_HGONPBCKOGM = 0x1749C220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGLKJLLMHBN_TypeDefinitionIndex = 65327u;
#pragma pack(push, 1)
class GGLKJLLMHBN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::POKKCEHMFMJ* m_PropertyRepository_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLKJLLMHBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLKJLLMHBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyRepository = ::POKKCEHMFMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyRepository { static constexpr ::std::uintptr_t rva = 0x1749BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyRepository"; using Fn = Fn_get_PropertyRepository; };
    ::POKKCEHMFMJ* get_PropertyRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLKJLLMHBN_GET_PROPERTYREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POKKCEHMFMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLKJLLMHBN_GET_PROPERTYREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyRepository = ::System::Void (*)(void*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook_set_PropertyRepository { static constexpr ::std::uintptr_t rva = 0x1749BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyRepository"; using Fn = Fn_set_PropertyRepository; };
    ::System::Void set_PropertyRepository(::POKKCEHMFMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLKJLLMHBN_SET_PROPERTYREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLKJLLMHBN_SET_PROPERTYREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0x1749BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLKJLLMHBN_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLKJLLMHBN_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGONPBCKOGM = ::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_HGONPBCKOGM { static constexpr ::std::uintptr_t rva = 0x1749C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGONPBCKOGM"; using Fn = Fn_HGONPBCKOGM; };
    ::Il2CppObject* HGONPBCKOGM(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLKJLLMHBN_HGONPBCKOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLKJLLMHBN_HGONPBCKOGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGLKJLLMHBN) == 0x28, "GGLKJLLMHBN size mismatch");
static_assert(offsetof(GGLKJLLMHBN, m_PropertyRepository_k_u_BackingField) == 0x20, "GGLKJLLMHBN.m_PropertyRepository_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
