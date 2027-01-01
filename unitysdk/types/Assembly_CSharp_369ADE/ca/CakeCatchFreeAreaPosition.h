#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHFREEAREAPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xDB77ED0)
#define RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_AREASLOTID_OFFSET UNITYSDK_OFFSET(0xDB7C990)
#define RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_AREASLOTID_OFFSET UNITYSDK_OFFSET(0xDB7C9A0)
#define RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_INDEXINLIST_OFFSET UNITYSDK_OFFSET(0xDB7C9B0)
#define RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_INDEXINLIST_OFFSET UNITYSDK_OFFSET(0xDB7C9C0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchFreeAreaPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IndexInList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AreaSlotId_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB77ED0u;
    static constexpr ::std::uintptr_t kRva_get_AreaSlotId = 0xDB7C990u;
    static constexpr ::std::uintptr_t kRva_set_AreaSlotId = 0xDB7C9A0u;
    static constexpr ::std::uintptr_t kRva_get_IndexInList = 0xDB7C9B0u;
    static constexpr ::std::uintptr_t kRva_set_IndexInList = 0xDB7C9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchFreeAreaPosition_TypeDefinitionIndex = 65597u;
#pragma pack(push, 1)
class CakeCatchFreeAreaPosition : public ::Il2CppObject {
public:
    ::System::Int32 m_IndexInList_k_u_BackingField; // 0x10
    ::System::UInt32 m_AreaSlotId_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB77ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREEAREAPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREEAREAPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaSlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaSlotId { static constexpr ::std::uintptr_t rva = 0xDB7C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaSlotId"; using Fn = Fn_get_AreaSlotId; };
    ::System::UInt32 get_AreaSlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_AREASLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_AREASLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaSlotId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaSlotId { static constexpr ::std::uintptr_t rva = 0xDB7C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaSlotId"; using Fn = Fn_set_AreaSlotId; };
    ::System::Void set_AreaSlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_AREASLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_AREASLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IndexInList = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexInList { static constexpr ::std::uintptr_t rva = 0xDB7C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexInList"; using Fn = Fn_get_IndexInList; };
    ::System::Int32 get_IndexInList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_INDEXINLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREEAREAPOSITION_GET_INDEXINLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IndexInList = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IndexInList { static constexpr ::std::uintptr_t rva = 0xDB7C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndexInList"; using Fn = Fn_set_IndexInList; };
    ::System::Void set_IndexInList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_INDEXINLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREEAREAPOSITION_SET_INDEXINLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchFreeAreaPosition) == 0x18, "CakeCatchFreeAreaPosition size mismatch");
static_assert(offsetof(CakeCatchFreeAreaPosition, m_IndexInList_k_u_BackingField) == 0x10, "CakeCatchFreeAreaPosition.m_IndexInList_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchFreeAreaPosition, m_AreaSlotId_k_u_BackingField) == 0x14, "CakeCatchFreeAreaPosition.m_AreaSlotId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
