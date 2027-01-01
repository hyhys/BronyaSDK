#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCDANLCACIL_IHOLEGDCFNO_OFFSET UNITYSDK_OFFSET(0x170E9950)
#define FCDANLCACIL_KNBHNPJDFHP_OFFSET UNITYSDK_OFFSET(0x170E99C0)
#define FCDANLCACIL_PEMMNHMMMAE_OFFSET UNITYSDK_OFFSET(0x170E9A30)
#define FCDANLCACIL_BAGMAIJOOIM_OFFSET UNITYSDK_OFFSET(0x170E9A80)
#define FCDANLCACIL_ALEMMPEEDEJ_OFFSET UNITYSDK_OFFSET(0x170E9AE0)
#define FCDANLCACIL_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0x170E9B30)

namespace offsets {
struct FCDANLCACIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81387u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IHOLEGDCFNO = 0x170E9950u;
    static constexpr ::std::uintptr_t kRva_KNBHNPJDFHP = 0x170E99C0u;
    static constexpr ::std::uintptr_t kRva_PEMMNHMMMAE = 0x170E9A30u;
    static constexpr ::std::uintptr_t kRva_BAGMAIJOOIM = 0x170E9A80u;
    static constexpr ::std::uintptr_t kRva_ALEMMPEEDEJ = 0x170E9AE0u;
    static constexpr ::std::uintptr_t kRva_MIKHPDIALMA = 0x170E9B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCDANLCACIL_TypeDefinitionIndex = 81387u;
#pragma pack(push, 1)
class FCDANLCACIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IHOLEGDCFNO = ::RPG::Client::LittleGame::ComicDessert::BasketTier (*)(::System::Int32, ::EGCPHKDKNGP*, const ::MethodInfo*);
    struct Hook_IHOLEGDCFNO { static constexpr ::std::uintptr_t rva = 0x170E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOLEGDCFNO"; using Fn = Fn_IHOLEGDCFNO; };
    static ::RPG::Client::LittleGame::ComicDessert::BasketTier IHOLEGDCFNO(::System::Int32 a1, ::EGCPHKDKNGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_IHOLEGDCFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::BasketTier (*)(::System::Int32, ::EGCPHKDKNGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_IHOLEGDCFNO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KNBHNPJDFHP = ::System::Int32 (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, ::EGCPHKDKNGP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KNBHNPJDFHP { static constexpr ::std::uintptr_t rva = 0x170E99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNBHNPJDFHP"; using Fn = Fn_KNBHNPJDFHP; };
    static ::System::Int32 KNBHNPJDFHP(::RPG::Client::LittleGame::ComicDessert::BasketTier a1, ::EGCPHKDKNGP* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_KNBHNPJDFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, ::EGCPHKDKNGP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_KNBHNPJDFHP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PEMMNHMMMAE = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEMMNHMMMAE { static constexpr ::std::uintptr_t rva = 0x170E9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMMNHMMMAE"; using Fn = Fn_PEMMNHMMMAE; };
    static ::System::Boolean PEMMNHMMMAE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_PEMMNHMMMAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_PEMMNHMMMAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAGMAIJOOIM = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BAGMAIJOOIM { static constexpr ::std::uintptr_t rva = 0x170E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGMAIJOOIM"; using Fn = Fn_BAGMAIJOOIM; };
    static ::System::Int32 BAGMAIJOOIM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_BAGMAIJOOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_BAGMAIJOOIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALEMMPEEDEJ = ::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_ALEMMPEEDEJ { static constexpr ::std::uintptr_t rva = 0x170E9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALEMMPEEDEJ"; using Fn = Fn_ALEMMPEEDEJ; };
    static ::System::Boolean ALEMMPEEDEJ(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_ALEMMPEEDEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_ALEMMPEEDEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MIKHPDIALMA = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIKHPDIALMA { static constexpr ::std::uintptr_t rva = 0x170E9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKHPDIALMA"; using Fn = Fn_MIKHPDIALMA; };
    static ::System::Int32 MIKHPDIALMA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDANLCACIL_MIKHPDIALMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDANLCACIL_MIKHPDIALMA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCDANLCACIL) == 0x10, "FCDANLCACIL size mismatch");
UNITYSDK_DIAG_POP
