#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD880A90)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD880200)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATECANPROMOTEREDDOT_OFFSET UNITYSDK_OFFSET(0xD8803F0)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD8805E0)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD880630)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8806B0)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD880990)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD8809F0)
#define RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATECANPROMOTEREDDOT_OFFSET UNITYSDK_OFFSET(0xD880A40)

namespace RPG::Client {
namespace offsets {
struct AetherSpiritRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CanPromoteSpiritIdList = 0x10u;
    static constexpr ::std::size_t kField_IsNewSpiritIdList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD880A90u;
    static constexpr ::std::uintptr_t kRva_UpdateIsNewRedDot = 0xD880200u;
    static constexpr ::std::uintptr_t kRva_UpdateCanPromoteRedDot = 0xD8803F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8805E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD880630u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD8806B0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateAllRedDot = 0xD880990u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateIsNewRedDot = 0xD8809F0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateCanPromoteRedDot = 0xD880A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherSpiritRedDotFilter_TypeDefinitionIndex = 69963u;
#pragma pack(push, 1)
class AetherSpiritRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* CanPromoteSpiritIdList; // 0x10
    ::Il2CppList<::System::UInt32>* IsNewSpiritIdList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD880A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateIsNewRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD880200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIsNewRedDot"; using Fn = Fn_UpdateIsNewRedDot; };
    ::System::Void UpdateIsNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCanPromoteRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCanPromoteRedDot { static constexpr ::std::uintptr_t rva = 0xD8803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCanPromoteRedDot"; using Fn = Fn_UpdateCanPromoteRedDot; };
    ::System::Void UpdateCanPromoteRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATECANPROMOTEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_UPDATECANPROMOTEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8805E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD880630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD8806B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnUpdateAllRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateAllRedDot { static constexpr ::std::uintptr_t rva = 0xD880990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateAllRedDot"; using Fn = Fn_m_OnUpdateAllRedDot; };
    ::System::Void m_OnUpdateAllRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateIsNewRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD8809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateIsNewRedDot"; using Fn = Fn_m_OnUpdateIsNewRedDot; };
    ::System::Void m_OnUpdateIsNewRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateCanPromoteRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateCanPromoteRedDot { static constexpr ::std::uintptr_t rva = 0xD880A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateCanPromoteRedDot"; using Fn = Fn_m_OnUpdateCanPromoteRedDot; };
    ::System::Void m_OnUpdateCanPromoteRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATECANPROMOTEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSPIRITREDDOTFILTER_ONUPDATECANPROMOTEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherSpiritRedDotFilter) == 0x20, "AetherSpiritRedDotFilter size mismatch");
static_assert(offsetof(AetherSpiritRedDotFilter, CanPromoteSpiritIdList) == 0x10, "AetherSpiritRedDotFilter.CanPromoteSpiritIdList offset mismatch");
static_assert(offsetof(AetherSpiritRedDotFilter, IsNewSpiritIdList) == 0x18, "AetherSpiritRedDotFilter.IsNewSpiritIdList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
