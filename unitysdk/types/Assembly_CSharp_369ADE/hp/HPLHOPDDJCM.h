#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EADIJOHAPHK.h"

#define HPLHOPDDJCM_CTOR_OFFSET UNITYSDK_OFFSET(0x178B7FA0)
#define HPLHOPDDJCM_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x178B7C90)
#define HPLHOPDDJCM_ONENUMBLOCKITEMS_OFFSET UNITYSDK_OFFSET(0x178B7D00)
#define HPLHOPDDJCM_ONALLSUCCEED_OFFSET UNITYSDK_OFFSET(0x178B7DB0)
#define HPLHOPDDJCM_FLHAEFKDIHO_OFFSET UNITYSDK_OFFSET(0x178B7EE0)
#define HPLHOPDDJCM_N_0_OFFSET UNITYSDK_OFFSET(0x178B7FD0)

namespace offsets {
struct HPLHOPDDJCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61903u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B7FA0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x178B7C90u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_OnEnumBlockItems = 0x178B7D00u;
    static constexpr int kSlot_OnEnumBlockItems = 38;
    static constexpr ::std::uintptr_t kRva_OnAllSucceed = 0x178B7DB0u;
    static constexpr int kSlot_OnAllSucceed = 35;
    static constexpr ::std::uintptr_t kRva_FLHAEFKDIHO = 0x178B7EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0x178B7FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLHOPDDJCM_TypeDefinitionIndex = 61903u;
#pragma pack(push, 1)
class HPLHOPDDJCM : public ::EADIJOHAPHK {
public:
    using m_GetPreDownloadNeedClearFiles_d_u_3 = ::HPLHOPDDJCM__m_GetPreDownloadNeedClearFiles_d_u_3;
    using m_OnEnumBlockItems_d_u_1 = ::HPLHOPDDJCM__m_OnEnumBlockItems_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x178B7C90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnEnumBlockItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnumBlockItems { static constexpr ::std::uintptr_t rva = 0x178B7D00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEnumBlockItems"; using Fn = Fn_OnEnumBlockItems; };
    ::Il2CppObject* OnEnumBlockItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_ONENUMBLOCKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_ONENUMBLOCKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OnEnumBlockItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnAllSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAllSucceed { static constexpr ::std::uintptr_t rva = 0x178B7DB0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAllSucceed"; using Fn = Fn_OnAllSucceed; };
    ::System::Void OnAllSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_ONALLSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_ONALLSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAllSucceed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_FLHAEFKDIHO = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLHAEFKDIHO { static constexpr ::std::uintptr_t rva = 0x178B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHAEFKDIHO"; using Fn = Fn_FLHAEFKDIHO; };
    ::Il2CppObject* FLHAEFKDIHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_FLHAEFKDIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_FLHAEFKDIHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0x178B7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHOPDDJCM_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHOPDDJCM_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLHOPDDJCM) == 0x88, "HPLHOPDDJCM size mismatch");
UNITYSDK_DIAG_POP
