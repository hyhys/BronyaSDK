#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGMFNNJNHDF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD72B30)
#define IGMFNNJNHDF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBD72A80)
#define IGMFNNJNHDF_IBJGNMPDEOJ_OFFSET UNITYSDK_OFFSET(0xBD72B40)
#define IGMFNNJNHDF_GET_ID_OFFSET UNITYSDK_OFFSET(0xBD72C60)
#define IGMFNNJNHDF_SET_ID_OFFSET UNITYSDK_OFFSET(0xBD72C70)
#define IGMFNNJNHDF_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xBD72C10)

namespace offsets {
struct IGMFNNJNHDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD72B30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBD72A80u;
    static constexpr ::std::uintptr_t kRva_IBJGNMPDEOJ = 0xBD72B40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xBD72C60u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xBD72C70u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xBD72C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGMFNNJNHDF_TypeDefinitionIndex = 69380u;
#pragma pack(push, 1)
class IGMFNNJNHDF : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyEventEffectRow* IBPBJBOKKMF; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD72B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IGMFNNJNHDF* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBD72A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IGMFNNJNHDF* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGMFNNJNHDF* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBJGNMPDEOJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBJGNMPDEOJ { static constexpr ::std::uintptr_t rva = 0xBD72B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJGNMPDEOJ"; using Fn = Fn_IBJGNMPDEOJ; };
    ::System::Boolean IBJGNMPDEOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_IBJGNMPDEOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_IBJGNMPDEOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xBD72C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xBD72C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::MonopolyEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xBD72C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::MonopolyEffectType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMFNNJNHDF_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMFNNJNHDF_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGMFNNJNHDF) == 0x20, "IGMFNNJNHDF size mismatch");
static_assert(offsetof(IGMFNNJNHDF, IBPBJBOKKMF) == 0x10, "IGMFNNJNHDF.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(IGMFNNJNHDF, m_ID_k_u_BackingField) == 0x18, "IGMFNNJNHDF.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
