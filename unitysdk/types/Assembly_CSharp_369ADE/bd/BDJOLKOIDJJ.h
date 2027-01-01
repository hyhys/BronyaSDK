#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDJOLKOIDJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2FE70)
#define BDJOLKOIDJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBB300E0)
#define BDJOLKOIDJJ_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0xBB2FE50)
#define BDJOLKOIDJJ_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0xBB2FE60)
#define BDJOLKOIDJJ_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xBB2FE80)
#define BDJOLKOIDJJ_OPJGEGLNBLH_OFFSET UNITYSDK_OFFSET(0xBB2FF20)
#define BDJOLKOIDJJ_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBB2FF90)

namespace offsets {
struct BDJOLKOIDJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresetID_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_CCAEPODBHDM = 0x4C8E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2FE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBB300E0u;
    static constexpr ::std::uintptr_t kRva_get_PresetID = 0xBB2FE50u;
    static constexpr ::std::uintptr_t kRva_set_PresetID = 0xBB2FE60u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xBB2FE80u;
    static constexpr ::std::uintptr_t kRva_OPJGEGLNBLH = 0xBB2FF20u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBB2FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDJOLKOIDJJ_TypeDefinitionIndex = 70869u;
#pragma pack(push, 1)
class BDJOLKOIDJJ : public ::Il2CppObject {
public:
    ::System::UInt32 m_PresetID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CCAEPODBHDM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BDJOLKOIDJJ_TypeDefinitionIndex, 0x4C8E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBB300E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PresetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetID { static constexpr ::std::uintptr_t rva = 0xBB2FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetID"; using Fn = Fn_get_PresetID; };
    ::System::UInt32 get_PresetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_GET_PRESETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_GET_PRESETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PresetID { static constexpr ::std::uintptr_t rva = 0xBB2FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetID"; using Fn = Fn_set_PresetID; };
    ::System::Void set_PresetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_SET_PRESETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_SET_PRESETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::BDJOLKOIDJJ* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xBB2FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::BDJOLKOIDJJ* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDJOLKOIDJJ* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPJGEGLNBLH = ::BDJOLKOIDJJ* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPJGEGLNBLH { static constexpr ::std::uintptr_t rva = 0xBB2FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJGEGLNBLH"; using Fn = Fn_OPJGEGLNBLH; };
    static ::BDJOLKOIDJJ* OPJGEGLNBLH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_OPJGEGLNBLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDJOLKOIDJJ* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_OPJGEGLNBLH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBB2FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDJOLKOIDJJ_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDJOLKOIDJJ_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDJOLKOIDJJ) == 0x18, "BDJOLKOIDJJ size mismatch");
static_assert(offsetof(BDJOLKOIDJJ, m_PresetID_k_u_BackingField) == 0x10, "BDJOLKOIDJJ.m_PresetID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
