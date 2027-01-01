#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE460AE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xE460570)
#define RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET_2 UNITYSDK_OFFSET(0xE4608A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CREATETEMPLATEEQUIPGIVENFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xE460960)
#define RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_TRYGETTRAITEQUIPFRAME_OFFSET UNITYSDK_OFFSET(0xE460A50)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipFrameUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE460AE0u;
    static constexpr ::std::uintptr_t kRva_GetFrameInfo = 0xE460570u;
    static constexpr ::std::uintptr_t kRva_GetFrameInfo_2 = 0xE4608A0u;
    static constexpr ::std::uintptr_t kRva_CreateTemplateEquipGivenFrameInfo = 0xE460960u;
    static constexpr ::std::uintptr_t kRva_TryGetTraitEquipFrame = 0xE460A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipFrameUtils_TypeDefinitionIndex = 67599u;
#pragma pack(push, 1)
class GridFightEquipFrameUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE460AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameInfo = ::RPG::Client::GridFightItemFrameInfo* (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetFrameInfo { static constexpr ::std::uintptr_t rva = 0xE460570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameInfo"; using Fn = Fn_GetFrameInfo; };
    static ::RPG::Client::GridFightItemFrameInfo* GetFrameInfo(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFrameInfo_2 = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFrameInfo_2 { static constexpr ::std::uintptr_t rva = 0xE4608A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameInfo"; using Fn = Fn_GetFrameInfo_2; };
    static ::RPG::Client::GridFightItemFrameInfo* GetFrameInfo_2(::System::UInt32 a1, ::RPG::GameCore::GridFightEquipCategory a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::RPG::GameCore::GridFightEquipCategory, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_GETFRAMEINFO_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateTemplateEquipGivenFrameInfo = ::RPG::Client::GridFightItemFrameInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateTemplateEquipGivenFrameInfo { static constexpr ::std::uintptr_t rva = 0xE460960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTemplateEquipGivenFrameInfo"; using Fn = Fn_CreateTemplateEquipGivenFrameInfo; };
    static ::RPG::Client::GridFightItemFrameInfo* CreateTemplateEquipGivenFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CREATETEMPLATEEQUIPGIVENFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_CREATETEMPLATEEQUIPGIVENFRAMEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetTraitEquipFrame = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetTraitEquipFrame { static constexpr ::std::uintptr_t rva = 0xE460A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTraitEquipFrame"; using Fn = Fn_TryGetTraitEquipFrame; };
    static ::RPG::Client::GridFightItemFrameInfo* TryGetTraitEquipFrame(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_TRYGETTRAITEQUIPFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPFRAMEUTILS_TRYGETTRAITEQUIPFRAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipFrameUtils) == 0x10, "GridFightEquipFrameUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
