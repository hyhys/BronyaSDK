#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGELADBJKCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1035DE80)
#define DGELADBJKCD_GET_BIRDID_OFFSET UNITYSDK_OFFSET(0x1035DDE0)
#define DGELADBJKCD_SET_BIRDID_OFFSET UNITYSDK_OFFSET(0x1035DDF0)
#define DGELADBJKCD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1035DE00)

namespace offsets {
struct DGELADBJKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69193u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BirdID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035DE80u;
    static constexpr ::std::uintptr_t kRva_get_BirdID = 0x1035DDE0u;
    static constexpr ::std::uintptr_t kRva_set_BirdID = 0x1035DDF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1035DE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGELADBJKCD_TypeDefinitionIndex = 69193u;
#pragma pack(push, 1)
class DGELADBJKCD : public ::Il2CppObject {
public:
    ::System::UInt32 m_BirdID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGELADBJKCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGELADBJKCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdID { static constexpr ::std::uintptr_t rva = 0x1035DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BirdID"; using Fn = Fn_get_BirdID; };
    ::System::UInt32 get_BirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGELADBJKCD_GET_BIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGELADBJKCD_GET_BIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BirdID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BirdID { static constexpr ::std::uintptr_t rva = 0x1035DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BirdID"; using Fn = Fn_set_BirdID; };
    ::System::Void set_BirdID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGELADBJKCD_SET_BIRDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGELADBJKCD_SET_BIRDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DGELADBJKCD* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1035DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DGELADBJKCD* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGELADBJKCD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGELADBJKCD* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGELADBJKCD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGELADBJKCD) == 0x18, "DGELADBJKCD size mismatch");
static_assert(offsetof(DGELADBJKCD, m_BirdID_k_u_BackingField) == 0x10, "DGELADBJKCD.m_BirdID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
