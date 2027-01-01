#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSVALUEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D2A60)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF3D2A70)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D2C70)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_CLEARINLEVELDATA_OFFSET UNITYSDK_OFFSET(0xF3D2C20)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3D2CF0)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_GETAREALIMIT_OFFSET UNITYSDK_OFFSET(0xF3D2D60)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_INITCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xF3D2AE0)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_GET_CURNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E00)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_SET_CURNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E10)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_GET_LASTNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E20)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_SET_LASTNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E30)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMINNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E40)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMINNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E50)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMAXNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E60)
#define RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMAXNOUSVALUE_OFFSET UNITYSDK_OFFSET(0xF3D2E70)

namespace RPG::Client {
namespace offsets {
struct RogueNousValueInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70634u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlobMaxNousValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurNousValue_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LastNousValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GlobMinNousValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D2A60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3D2A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D2C70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ClearInLevelData = 0xF3D2C20u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3D2CF0u;
    static constexpr ::std::uintptr_t kRva_GetAreaLimit = 0xF3D2D60u;
    static constexpr ::std::uintptr_t kRva_m_InitConstValues = 0xF3D2AE0u;
    static constexpr ::std::uintptr_t kRva_get_CurNousValue = 0xF3D2E00u;
    static constexpr ::std::uintptr_t kRva_set_CurNousValue = 0xF3D2E10u;
    static constexpr ::std::uintptr_t kRva_get_LastNousValue = 0xF3D2E20u;
    static constexpr ::std::uintptr_t kRva_set_LastNousValue = 0xF3D2E30u;
    static constexpr ::std::uintptr_t kRva_get_GlobMinNousValue = 0xF3D2E40u;
    static constexpr ::std::uintptr_t kRva_set_GlobMinNousValue = 0xF3D2E50u;
    static constexpr ::std::uintptr_t kRva_get_GlobMaxNousValue = 0xF3D2E60u;
    static constexpr ::std::uintptr_t kRva_set_GlobMaxNousValue = 0xF3D2E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousValueInfo_TypeDefinitionIndex = 70634u;
#pragma pack(push, 1)
class RogueNousValueInfo : public ::Il2CppObject {
public:
    ::System::Int32 m_GlobMaxNousValue_k_u_BackingField; // 0x10
    ::System::Int32 m_CurNousValue_k_u_BackingField; // 0x14
    ::System::Int32 m_LastNousValue_k_u_BackingField; // 0x18
    ::System::Int32 m_GlobMinNousValue_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3D2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D2C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearInLevelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInLevelData { static constexpr ::std::uintptr_t rva = 0xF3D2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInLevelData"; using Fn = Fn_ClearInLevelData; };
    ::System::Void ClearInLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_CLEARINLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_CLEARINLEVELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::EPDDOMFGIMK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3D2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::EPDDOMFGIMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPDDOMFGIMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaLimit = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAreaLimit { static constexpr ::std::uintptr_t rva = 0xF3D2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaLimit"; using Fn = Fn_GetAreaLimit; };
    ::System::Void GetAreaLimit(::System::UInt32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_GETAREALIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_GETAREALIMIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitConstValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstValues { static constexpr ::std::uintptr_t rva = 0xF3D2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstValues"; using Fn = Fn_m_InitConstValues; };
    ::System::Void m_InitConstValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_INITCONSTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_INITCONSTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNousValue"; using Fn = Fn_get_CurNousValue; };
    ::System::Int32 get_CurNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_GET_CURNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_GET_CURNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurNousValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurNousValue"; using Fn = Fn_set_CurNousValue; };
    ::System::Void set_CurNousValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_SET_CURNOUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_SET_CURNOUSVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastNousValue"; using Fn = Fn_get_LastNousValue; };
    ::System::Int32 get_LastNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_GET_LASTNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_GET_LASTNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastNousValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastNousValue"; using Fn = Fn_set_LastNousValue; };
    ::System::Void set_LastNousValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_SET_LASTNOUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_SET_LASTNOUSVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobMinNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobMinNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobMinNousValue"; using Fn = Fn_get_GlobMinNousValue; };
    ::System::Int32 get_GlobMinNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMINNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMINNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobMinNousValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GlobMinNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobMinNousValue"; using Fn = Fn_set_GlobMinNousValue; };
    ::System::Void set_GlobMinNousValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMINNOUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMINNOUSVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobMaxNousValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobMaxNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobMaxNousValue"; using Fn = Fn_get_GlobMaxNousValue; };
    ::System::Int32 get_GlobMaxNousValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMAXNOUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_GET_GLOBMAXNOUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobMaxNousValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GlobMaxNousValue { static constexpr ::std::uintptr_t rva = 0xF3D2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobMaxNousValue"; using Fn = Fn_set_GlobMaxNousValue; };
    ::System::Void set_GlobMaxNousValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMAXNOUSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSVALUEINFO_SET_GLOBMAXNOUSVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousValueInfo) == 0x20, "RogueNousValueInfo size mismatch");
static_assert(offsetof(RogueNousValueInfo, m_GlobMaxNousValue_k_u_BackingField) == 0x10, "RogueNousValueInfo.m_GlobMaxNousValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousValueInfo, m_CurNousValue_k_u_BackingField) == 0x14, "RogueNousValueInfo.m_CurNousValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousValueInfo, m_LastNousValue_k_u_BackingField) == 0x18, "RogueNousValueInfo.m_LastNousValue_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousValueInfo, m_GlobMinNousValue_k_u_BackingField) == 0x1C, "RogueNousValueInfo.m_GlobMinNousValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
