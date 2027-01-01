#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF910560)
#define RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF910520)
#define RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF910530)
#define RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xF910540)
#define RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xF910550)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionFightEntranceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotoID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsOpen_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF910560u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF910520u;
    static constexpr ::std::uintptr_t kRva_set_GotoID = 0xF910530u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xF910540u;
    static constexpr ::std::uintptr_t kRva_set_IsOpen = 0xF910550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionFightEntranceData_TypeDefinitionIndex = 71409u;
#pragma pack(push, 1)
class VoracityInvasionFightEntranceData : public ::Il2CppObject {
public:
    ::System::UInt32 m_GotoID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsOpen_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF910560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF910520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GotoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GotoID { static constexpr ::std::uintptr_t rva = 0xF910530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GotoID"; using Fn = Fn_set_GotoID; };
    ::System::Void set_GotoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_GOTOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_GOTOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xF910540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpen { static constexpr ::std::uintptr_t rva = 0xF910550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpen"; using Fn = Fn_set_IsOpen; };
    ::System::Void set_IsOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_ISOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONFIGHTENTRANCEDATA_SET_ISOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionFightEntranceData) == 0x18, "VoracityInvasionFightEntranceData size mismatch");
static_assert(offsetof(VoracityInvasionFightEntranceData, m_GotoID_k_u_BackingField) == 0x10, "VoracityInvasionFightEntranceData.m_GotoID_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionFightEntranceData, m_IsOpen_k_u_BackingField) == 0x14, "VoracityInvasionFightEntranceData.m_IsOpen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
