#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6508D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_REQUIREINPUT_OFFSET UNITYSDK_OFFSET(0xD650870)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_REQUIREINPUT_OFFSET UNITYSDK_OFFSET(0xD650880)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD650890)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD6508A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xD6508B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xD6508C0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenMovingGoodsInputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79160u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsComplete_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_RequireInput_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6508D0u;
    static constexpr ::std::uintptr_t kRva_get_RequireInput = 0xD650870u;
    static constexpr ::std::uintptr_t kRva_set_RequireInput = 0xD650880u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xD650890u;
    static constexpr ::std::uintptr_t kRva_set_IsComplete = 0xD6508A0u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xD6508B0u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccess = 0xD6508C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMovingGoodsInputData_TypeDefinitionIndex = 79160u;
#pragma pack(push, 1)
class HipplenMovingGoodsInputData : public ::Il2CppObject {
public:
    ::System::Boolean m_IsComplete_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 m_RequireInput_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireInput = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireInput { static constexpr ::std::uintptr_t rva = 0xD650870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireInput"; using Fn = Fn_get_RequireInput; };
    ::System::UInt32 get_RequireInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_REQUIREINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_REQUIREINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireInput = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequireInput { static constexpr ::std::uintptr_t rva = 0xD650880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireInput"; using Fn = Fn_set_RequireInput; };
    ::System::Void set_RequireInput(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_REQUIREINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_REQUIREINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xD650890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsComplete = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsComplete { static constexpr ::std::uintptr_t rva = 0xD6508A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsComplete"; using Fn = Fn_set_IsComplete; };
    ::System::Void set_IsComplete(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xD6508B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccess { static constexpr ::std::uintptr_t rva = 0xD6508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccess"; using Fn = Fn_set_IsSuccess; };
    ::System::Void set_IsSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTDATA_SET_ISSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMovingGoodsInputData) == 0x18, "HipplenMovingGoodsInputData size mismatch");
static_assert(offsetof(HipplenMovingGoodsInputData, m_IsComplete_k_u_BackingField) == 0x10, "HipplenMovingGoodsInputData.m_IsComplete_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputData, m_IsSuccess_k_u_BackingField) == 0x11, "HipplenMovingGoodsInputData.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputData, m_RequireInput_k_u_BackingField) == 0x14, "HipplenMovingGoodsInputData.m_RequireInput_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
