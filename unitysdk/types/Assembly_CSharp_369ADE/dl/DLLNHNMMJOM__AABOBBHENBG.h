#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLLNHNMMJOM_AABOBBHENBG_CTOR_OFFSET UNITYSDK_OFFSET(0x11683D40)
#define DLLNHNMMJOM_AABOBBHENBG_GET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683CE0)
#define DLLNHNMMJOM_AABOBBHENBG_SET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683CF0)
#define DLLNHNMMJOM_AABOBBHENBG_GET_STARTPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D00)
#define DLLNHNMMJOM_AABOBBHENBG_SET_STARTPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D10)
#define DLLNHNMMJOM_AABOBBHENBG_GET_ENDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D20)
#define DLLNHNMMJOM_AABOBBHENBG_SET_ENDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D30)

namespace offsets {
struct DLLNHNMMJOM__AABOBBHENBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DesignLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartProgress_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_EndProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11683D40u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevel = 0x11683CE0u;
    static constexpr ::std::uintptr_t kRva_set_DesignLevel = 0x11683CF0u;
    static constexpr ::std::uintptr_t kRva_get_StartProgress = 0x11683D00u;
    static constexpr ::std::uintptr_t kRva_set_StartProgress = 0x11683D10u;
    static constexpr ::std::uintptr_t kRva_get_EndProgress = 0x11683D20u;
    static constexpr ::std::uintptr_t kRva_set_EndProgress = 0x11683D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLNHNMMJOM__AABOBBHENBG_TypeDefinitionIndex = 84401u;
#pragma pack(push, 1)
class DLLNHNMMJOM__AABOBBHENBG : public ::Il2CppObject {
public:
    ::System::UInt32 m_DesignLevel_k_u_BackingField; // 0x10
    ::System::Single m_StartProgress_k_u_BackingField; // 0x14
    ::System::Single m_EndProgress_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11683D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DesignLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevel { static constexpr ::std::uintptr_t rva = 0x11683CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignLevel"; using Fn = Fn_get_DesignLevel; };
    ::System::UInt32 get_DesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_GET_DESIGNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_GET_DESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DesignLevel { static constexpr ::std::uintptr_t rva = 0x11683CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignLevel"; using Fn = Fn_set_DesignLevel; };
    ::System::Void set_DesignLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_SET_DESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_SET_DESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartProgress { static constexpr ::std::uintptr_t rva = 0x11683D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartProgress"; using Fn = Fn_get_StartProgress; };
    ::System::Single get_StartProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_GET_STARTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_GET_STARTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartProgress { static constexpr ::std::uintptr_t rva = 0x11683D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartProgress"; using Fn = Fn_set_StartProgress; };
    ::System::Void set_StartProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_SET_STARTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_SET_STARTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndProgress { static constexpr ::std::uintptr_t rva = 0x11683D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndProgress"; using Fn = Fn_get_EndProgress; };
    ::System::Single get_EndProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_GET_ENDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_GET_ENDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EndProgress { static constexpr ::std::uintptr_t rva = 0x11683D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndProgress"; using Fn = Fn_set_EndProgress; };
    ::System::Void set_EndProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_AABOBBHENBG_SET_ENDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_AABOBBHENBG_SET_ENDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLNHNMMJOM__AABOBBHENBG) == 0x20, "DLLNHNMMJOM__AABOBBHENBG size mismatch");
static_assert(offsetof(DLLNHNMMJOM__AABOBBHENBG, m_DesignLevel_k_u_BackingField) == 0x10, "DLLNHNMMJOM__AABOBBHENBG.m_DesignLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(DLLNHNMMJOM__AABOBBHENBG, m_StartProgress_k_u_BackingField) == 0x14, "DLLNHNMMJOM__AABOBBHENBG.m_StartProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(DLLNHNMMJOM__AABOBBHENBG, m_EndProgress_k_u_BackingField) == 0x18, "DLLNHNMMJOM__AABOBBHENBG.m_EndProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
