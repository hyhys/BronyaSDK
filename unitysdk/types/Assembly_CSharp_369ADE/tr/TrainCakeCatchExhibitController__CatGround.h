#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainCakeCatchExhibitController__CatGroundTy.h"

#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xF71D070)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF71D3A0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETGROUNDTYPE_OFFSET UNITYSDK_OFFSET(0xF71C660)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_REFRESHLOCATION_OFFSET UNITYSDK_OFFSET(0xF721340)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETCAT_OFFSET UNITYSDK_OFFSET(0xF71C750)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETONSAVE_OFFSET UNITYSDK_OFFSET(0xF721510)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_TICK_OFFSET UNITYSDK_OFFSET(0xF71B8A0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETPREFIX_OFFSET UNITYSDK_OFFSET(0xF721140)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0xF71C9B0)

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__CatGround_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62658u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_Cats = 0x18u;
    static constexpr ::std::size_t kField_m_AreaName = 0x20u;
    static constexpr ::std::size_t kField_m_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_m_GroundType = 0x30u;
    static constexpr ::std::size_t kField_m_GroundIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF71D070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF71D3A0u;
    static constexpr ::std::uintptr_t kRva_SetGroundType = 0xF71C660u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLocation = 0xF721340u;
    static constexpr ::std::uintptr_t kRva_SetCat = 0xF71C750u;
    static constexpr ::std::uintptr_t kRva_m_SetOnSave = 0xF721510u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF71B8A0u;
    static constexpr ::std::uintptr_t kRva_m_SetPrefix = 0xF721140u;
    static constexpr ::std::uintptr_t kRva_get_Anchor = 0xF71C9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCakeCatchExhibitController__CatGround_TypeDefinitionIndex = 62658u;
#pragma pack(push, 1)
class TrainCakeCatchExhibitController__CatGround : public ::Il2CppObject {
public:
    ::RPG::Client::TrainCakeCatchExhibitController* m_Owner; // 0x10
    ::Il2CppArray<::RPG::Client::TrainCakeCatchExhibitController__Cat*>* Cats; // 0x18
    ::System::String* m_AreaName; // 0x20
    ::System::String* m_AnchorName; // 0x28
    ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType m_GroundType; // 0x30
    ::System::Int32 m_GroundIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF71D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainCakeCatchExhibitController* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF71D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGroundType = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_SetGroundType { static constexpr ::std::uintptr_t rva = 0xF71C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroundType"; using Fn = Fn_SetGroundType; };
    ::System::Void SetGroundType(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETGROUNDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETGROUNDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLocation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLocation { static constexpr ::std::uintptr_t rva = 0xF721340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLocation"; using Fn = Fn_m_RefreshLocation; };
    ::System::Void m_RefreshLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_REFRESHLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_REFRESHLOCATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCat = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__GroundSetType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetCat { static constexpr ::std::uintptr_t rva = 0xF71C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCat"; using Fn = Fn_SetCat; };
    ::System::Void SetCat(::RPG::Client::TrainCakeCatchExhibitController__GroundSetType a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__GroundSetType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETCAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetOnSave = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SetOnSave { static constexpr ::std::uintptr_t rva = 0xF721510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOnSave"; using Fn = Fn_m_SetOnSave; };
    ::System::Void m_SetOnSave(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETONSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETONSAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF71B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPrefix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetPrefix { static constexpr ::std::uintptr_t rva = 0xF721140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPrefix"; using Fn = Fn_m_SetPrefix; };
    ::System::Void m_SetPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_SETPREFIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Anchor = ::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anchor { static constexpr ::std::uintptr_t rva = 0xF71C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anchor"; using Fn = Fn_get_Anchor; };
    ::RPG::GameCore::AnchorInfo* get_Anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_GET_ANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATGROUND_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCakeCatchExhibitController__CatGround) == 0x38, "TrainCakeCatchExhibitController__CatGround size mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, m_Owner) == 0x10, "TrainCakeCatchExhibitController__CatGround.m_Owner offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, Cats) == 0x18, "TrainCakeCatchExhibitController__CatGround.Cats offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, m_AreaName) == 0x20, "TrainCakeCatchExhibitController__CatGround.m_AreaName offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, m_AnchorName) == 0x28, "TrainCakeCatchExhibitController__CatGround.m_AnchorName offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, m_GroundType) == 0x30, "TrainCakeCatchExhibitController__CatGround.m_GroundType offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatGround, m_GroundIndex) == 0x34, "TrainCakeCatchExhibitController__CatGround.m_GroundIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
