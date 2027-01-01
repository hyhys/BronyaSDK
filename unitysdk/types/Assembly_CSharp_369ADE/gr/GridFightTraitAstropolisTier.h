#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE665B80)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_THREESTARNUM_OFFSET UNITYSDK_OFFSET(0xE668260)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE6682B0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE668300)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_DETAILDESC_OFFSET UNITYSDK_OFFSET(0xE668440)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitAstropolisTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68422u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE665B80u;
    static constexpr ::std::uintptr_t kRva_get_ThreeStarNum = 0xE668260u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE6682B0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE668300u;
    static constexpr ::std::uintptr_t kRva_get_DetailDesc = 0xE668440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitAstropolisTier_TypeDefinitionIndex = 68422u;
#pragma pack(push, 1)
class GridFightTraitAstropolisTier : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightTraitAstropolisConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitAstropolisConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE665B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightTraitAstropolisConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitAstropolisConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThreeStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreeStarNum { static constexpr ::std::uintptr_t rva = 0xE668260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreeStarNum"; using Fn = Fn_get_ThreeStarNum; };
    ::System::UInt32 get_ThreeStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_THREESTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_THREESTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE6682B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE668300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailDesc { static constexpr ::std::uintptr_t rva = 0xE668440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailDesc"; using Fn = Fn_get_DetailDesc; };
    ::System::String* get_DetailDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_DETAILDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISTIER_GET_DETAILDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitAstropolisTier) == 0x18, "GridFightTraitAstropolisTier size mismatch");
static_assert(offsetof(GridFightTraitAstropolisTier, m_Row) == 0x10, "GridFightTraitAstropolisTier.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
