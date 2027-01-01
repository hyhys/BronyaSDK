#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHARRANGESTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB77B30)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xDB783F0)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xDB78400)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMESLOTS_OFFSET UNITYSDK_OFFSET(0xDB78410)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FRAMESLOTS_OFFSET UNITYSDK_OFFSET(0xDB78420)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREAPOSITIONS_OFFSET UNITYSDK_OFFSET(0xDB78430)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FREEAREAPOSITIONS_OFFSET UNITYSDK_OFFSET(0xDB78440)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFRAME_OFFSET UNITYSDK_OFFSET(0xDB78450)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFREEAREA_OFFSET UNITYSDK_OFFSET(0xDB78510)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xDB78610)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREACOUNT_OFFSET UNITYSDK_OFFSET(0xDB78660)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_USEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDB78300)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_REMAININGCOUNT_OFFSET UNITYSDK_OFFSET(0xDB786B0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchArrangeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65598u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameSlots_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FreeAreaPositions_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB77B30u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xDB783F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xDB78400u;
    static constexpr ::std::uintptr_t kRva_get_FrameSlots = 0xDB78410u;
    static constexpr ::std::uintptr_t kRva_set_FrameSlots = 0xDB78420u;
    static constexpr ::std::uintptr_t kRva_get_FreeAreaPositions = 0xDB78430u;
    static constexpr ::std::uintptr_t kRva_set_FreeAreaPositions = 0xDB78440u;
    static constexpr ::std::uintptr_t kRva_IsPlacedInFrame = 0xDB78450u;
    static constexpr ::std::uintptr_t kRva_IsPlacedInFreeArea = 0xDB78510u;
    static constexpr ::std::uintptr_t kRva_get_FrameCount = 0xDB78610u;
    static constexpr ::std::uintptr_t kRva_get_FreeAreaCount = 0xDB78660u;
    static constexpr ::std::uintptr_t kRva_get_UsedCount = 0xDB78300u;
    static constexpr ::std::uintptr_t kRva_get_RemainingCount = 0xDB786B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchArrangeStatus_TypeDefinitionIndex = 65598u;
#pragma pack(push, 1)
class CakeCatchArrangeStatus : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0;
    ::Il2CppList<::System::UInt32>* m_FrameSlots_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>* m_FreeAreaPositions_k_u_BackingField; // 0x18
    ::System::UInt32 m_TotalCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB77B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xDB783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xDB78400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameSlots = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameSlots { static constexpr ::std::uintptr_t rva = 0xDB78410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameSlots"; using Fn = Fn_get_FrameSlots; };
    ::Il2CppList<::System::UInt32>* get_FrameSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMESLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMESLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameSlots = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FrameSlots { static constexpr ::std::uintptr_t rva = 0xDB78420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameSlots"; using Fn = Fn_set_FrameSlots; };
    ::System::Void set_FrameSlots(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FRAMESLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FRAMESLOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeAreaPositions = ::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeAreaPositions { static constexpr ::std::uintptr_t rva = 0xDB78430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeAreaPositions"; using Fn = Fn_get_FreeAreaPositions; };
    ::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>* get_FreeAreaPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREAPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREAPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeAreaPositions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>*, const ::MethodInfo*);
    struct Hook_set_FreeAreaPositions { static constexpr ::std::uintptr_t rva = 0xDB78440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeAreaPositions"; using Fn = Fn_set_FreeAreaPositions; };
    ::System::Void set_FreeAreaPositions(::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FREEAREAPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::CakeCatchFreeAreaPosition*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_SET_FREEAREAPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlacedInFrame = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlacedInFrame { static constexpr ::std::uintptr_t rva = 0xDB78450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlacedInFrame"; using Fn = Fn_IsPlacedInFrame; };
    ::System::Boolean IsPlacedInFrame(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlacedInFreeArea = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPlacedInFreeArea { static constexpr ::std::uintptr_t rva = 0xDB78510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlacedInFreeArea"; using Fn = Fn_IsPlacedInFreeArea; };
    ::System::Boolean IsPlacedInFreeArea(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFREEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_ISPLACEDINFREEAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FrameCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameCount { static constexpr ::std::uintptr_t rva = 0xDB78610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameCount"; using Fn = Fn_get_FrameCount; };
    ::System::UInt32 get_FrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreeAreaCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeAreaCount { static constexpr ::std::uintptr_t rva = 0xDB78660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeAreaCount"; using Fn = Fn_get_FreeAreaCount; };
    ::System::UInt32 get_FreeAreaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_FREEAREACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedCount { static constexpr ::std::uintptr_t rva = 0xDB78300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedCount"; using Fn = Fn_get_UsedCount; };
    ::System::UInt32 get_UsedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_USEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_USEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingCount { static constexpr ::std::uintptr_t rva = 0xDB786B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingCount"; using Fn = Fn_get_RemainingCount; };
    ::System::UInt32 get_RemainingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_REMAININGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_GET_REMAININGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchArrangeStatus) == 0x28, "CakeCatchArrangeStatus size mismatch");
static_assert(offsetof(CakeCatchArrangeStatus, m_FrameSlots_k_u_BackingField) == 0x10, "CakeCatchArrangeStatus.m_FrameSlots_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchArrangeStatus, m_FreeAreaPositions_k_u_BackingField) == 0x18, "CakeCatchArrangeStatus.m_FreeAreaPositions_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchArrangeStatus, m_TotalCount_k_u_BackingField) == 0x20, "CakeCatchArrangeStatus.m_TotalCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
