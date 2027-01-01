#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPNAPKLLICO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2E210)
#define IPNAPKLLICO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF2E590)
#define IPNAPKLLICO_GET_COMPOSITIONTYPE_OFFSET UNITYSDK_OFFSET(0xBF2E170)
#define IPNAPKLLICO_SET_COMPOSITIONTYPE_OFFSET UNITYSDK_OFFSET(0xBF2E180)
#define IPNAPKLLICO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xBF2E190)
#define IPNAPKLLICO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xBF2E1A0)
#define IPNAPKLLICO_GET_ATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0xBF2E1B0)
#define IPNAPKLLICO_SET_ATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0xBF2E1C0)
#define IPNAPKLLICO_JLJDKMBENJG_OFFSET UNITYSDK_OFFSET(0xBF2E1D0)
#define IPNAPKLLICO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xBF2E250)
#define IPNAPKLLICO_OPJGEGLNBLH_OFFSET UNITYSDK_OFFSET(0xBF2E2E0)
#define IPNAPKLLICO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBF2E360)

namespace offsets {
struct IPNAPKLLICO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70870u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGJCCBCKPNL = 0x10u;
    static constexpr ::std::size_t kField_m_AttributeList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CompositionType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::uint32_t kStatic_CCAEPODBHDM = 0x77C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2E210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF2E590u;
    static constexpr ::std::uintptr_t kRva_get_CompositionType = 0xBF2E170u;
    static constexpr ::std::uintptr_t kRva_set_CompositionType = 0xBF2E180u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xBF2E190u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xBF2E1A0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeList = 0xBF2E1B0u;
    static constexpr ::std::uintptr_t kRva_set_AttributeList = 0xBF2E1C0u;
    static constexpr ::std::uintptr_t kRva_JLJDKMBENJG = 0xBF2E1D0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xBF2E250u;
    static constexpr ::std::uintptr_t kRva_OPJGEGLNBLH = 0xBF2E2E0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBF2E360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPNAPKLLICO_TypeDefinitionIndex = 70870u;
#pragma pack(push, 1)
class IPNAPKLLICO : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomAttribute*>* FGJCCBCKPNL; // 0x10
    ::Il2CppObject* m_AttributeList_k_u_BackingField; // 0x18
    ::System::UInt32 m_CompositionType_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CCAEPODBHDM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPNAPKLLICO_TypeDefinitionIndex, 0x77C30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF2E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CompositionType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompositionType { static constexpr ::std::uintptr_t rva = 0xBF2E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompositionType"; using Fn = Fn_get_CompositionType; };
    ::System::UInt32 get_CompositionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_GET_COMPOSITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_GET_COMPOSITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompositionType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompositionType { static constexpr ::std::uintptr_t rva = 0xBF2E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompositionType"; using Fn = Fn_set_CompositionType; };
    ::System::Void set_CompositionType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_SET_COMPOSITIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_SET_COMPOSITIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xBF2E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xBF2E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeList { static constexpr ::std::uintptr_t rva = 0xBF2E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeList"; using Fn = Fn_get_AttributeList; };
    ::Il2CppObject* get_AttributeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_GET_ATTRIBUTELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_GET_ATTRIBUTELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AttributeList { static constexpr ::std::uintptr_t rva = 0xBF2E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeList"; using Fn = Fn_set_AttributeList; };
    ::System::Void set_AttributeList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_SET_ATTRIBUTELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_SET_ATTRIBUTELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLJDKMBENJG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JLJDKMBENJG { static constexpr ::std::uintptr_t rva = 0xBF2E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJDKMBENJG"; using Fn = Fn_JLJDKMBENJG; };
    ::Il2CppObject* JLJDKMBENJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_JLJDKMBENJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_JLJDKMBENJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::IPNAPKLLICO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xBF2E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::IPNAPKLLICO* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPNAPKLLICO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPJGEGLNBLH = ::IPNAPKLLICO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OPJGEGLNBLH { static constexpr ::std::uintptr_t rva = 0xBF2E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJGEGLNBLH"; using Fn = Fn_OPJGEGLNBLH; };
    static ::IPNAPKLLICO* OPJGEGLNBLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_OPJGEGLNBLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPNAPKLLICO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_OPJGEGLNBLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBF2E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPNAPKLLICO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPNAPKLLICO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPNAPKLLICO) == 0x28, "IPNAPKLLICO size mismatch");
static_assert(offsetof(IPNAPKLLICO, FGJCCBCKPNL) == 0x10, "IPNAPKLLICO.FGJCCBCKPNL offset mismatch");
static_assert(offsetof(IPNAPKLLICO, m_AttributeList_k_u_BackingField) == 0x18, "IPNAPKLLICO.m_AttributeList_k_u_BackingField offset mismatch");
static_assert(offsetof(IPNAPKLLICO, m_CompositionType_k_u_BackingField) == 0x20, "IPNAPKLLICO.m_CompositionType_k_u_BackingField offset mismatch");
static_assert(offsetof(IPNAPKLLICO, m_Level_k_u_BackingField) == 0x24, "IPNAPKLLICO.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
