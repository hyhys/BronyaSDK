#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFHHDDBBDLO_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC31C360)
#define KFHHDDBBDLO_HJMLGMBDDKK_OFFSET UNITYSDK_OFFSET(0xC31C630)
#define KFHHDDBBDLO_ELMGHOMJAIK_OFFSET UNITYSDK_OFFSET(0xC31C430)
#define KFHHDDBBDLO_JEHKLCLFKGB_OFFSET UNITYSDK_OFFSET(0xC31C720)
#define KFHHDDBBDLO_GKNKDAJIABK_OFFSET UNITYSDK_OFFSET(0xC31C8D0)
#define KFHHDDBBDLO_NOMKEGBMFDN_OFFSET UNITYSDK_OFFSET(0xC31C5C0)

namespace offsets {
struct KFHHDDBBDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC31C360u;
    static constexpr ::std::uintptr_t kRva_HJMLGMBDDKK = 0xC31C630u;
    static constexpr ::std::uintptr_t kRva_ELMGHOMJAIK = 0xC31C430u;
    static constexpr ::std::uintptr_t kRva_JEHKLCLFKGB = 0xC31C720u;
    static constexpr ::std::uintptr_t kRva_GKNKDAJIABK = 0xC31C8D0u;
    static constexpr ::std::uintptr_t kRva_NOMKEGBMFDN = 0xC31C5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFHHDDBBDLO_TypeDefinitionIndex = 74665u;
#pragma pack(push, 1)
class KFHHDDBBDLO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::RPG::GameCore::NihiluxElationUIType (*)(::RPG::GameCore::NihiluxElationUIType, ::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC31C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::RPG::GameCore::NihiluxElationUIType KHJNHDOJDDP(::RPG::GameCore::NihiluxElationUIType a1, ::RPG::GameCore::EntityManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(::RPG::GameCore::NihiluxElationUIType, ::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJMLGMBDDKK = ::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_HJMLGMBDDKK { static constexpr ::std::uintptr_t rva = 0xC31C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJMLGMBDDKK"; using Fn = Fn_HJMLGMBDDKK; };
    static ::RPG::Client::IAvatarSkinData* HJMLGMBDDKK(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_HJMLGMBDDKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_HJMLGMBDDKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELMGHOMJAIK = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ELMGHOMJAIK { static constexpr ::std::uintptr_t rva = 0xC31C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMGHOMJAIK"; using Fn = Fn_ELMGHOMJAIK; };
    static ::System::Boolean ELMGHOMJAIK(::RPG::GameCore::EntityManager* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_ELMGHOMJAIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_ELMGHOMJAIK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JEHKLCLFKGB = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_JEHKLCLFKGB { static constexpr ::std::uintptr_t rva = 0xC31C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEHKLCLFKGB"; using Fn = Fn_JEHKLCLFKGB; };
    static ::RPG::GameCore::GameEntity* JEHKLCLFKGB(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_JEHKLCLFKGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_JEHKLCLFKGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GKNKDAJIABK = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GKNKDAJIABK { static constexpr ::std::uintptr_t rva = 0xC31C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKNKDAJIABK"; using Fn = Fn_GKNKDAJIABK; };
    static ::System::Boolean GKNKDAJIABK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_GKNKDAJIABK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_GKNKDAJIABK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOMKEGBMFDN = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_NOMKEGBMFDN { static constexpr ::std::uintptr_t rva = 0xC31C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMKEGBMFDN"; using Fn = Fn_NOMKEGBMFDN; };
    static ::System::Boolean NOMKEGBMFDN(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHHDDBBDLO_NOMKEGBMFDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHHDDBBDLO_NOMKEGBMFDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFHHDDBBDLO) == 0x10, "KFHHDDBBDLO size mismatch");
UNITYSDK_DIAG_POP
