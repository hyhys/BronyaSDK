#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define KAHPJJFFMHK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F8DC0)
#define KAHPJJFFMHK_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xC1F8C90)
#define KAHPJJFFMHK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1F8CA0)
#define KAHPJJFFMHK_KFPKFCEHHCK_OFFSET UNITYSDK_OFFSET(0xC1F8E70)
#define KAHPJJFFMHK_PKLKNDIFCCG_OFFSET UNITYSDK_OFFSET(0xC1F9220)

namespace offsets {
struct KAHPJJFFMHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82448u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F8DC0u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xC1F8C90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1F8CA0u;
    static constexpr ::std::uintptr_t kRva_KFPKFCEHHCK = 0xC1F8E70u;
    static constexpr ::std::uintptr_t kRva_PKLKNDIFCCG = 0xC1F9220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAHPJJFFMHK_TypeDefinitionIndex = 82448u;
#pragma pack(push, 1)
class KAHPJJFFMHK : public ::DJJKNHPLHDI {
public:
    ::JBACCAGFHON* m_Services_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHPJJFFMHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHPJJFFMHK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::JBACCAGFHON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xC1F8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::JBACCAGFHON* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHPJJFFMHK_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBACCAGFHON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHPJJFFMHK_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KAHPJJFFMHK* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1F8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KAHPJJFFMHK* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHPJJFFMHK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAHPJJFFMHK* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHPJJFFMHK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KFPKFCEHHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFPKFCEHHCK { static constexpr ::std::uintptr_t rva = 0xC1F8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPKFCEHHCK"; using Fn = Fn_KFPKFCEHHCK; };
    ::System::Void KFPKFCEHHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHPJJFFMHK_KFPKFCEHHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHPJJFFMHK_KFPKFCEHHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKLKNDIFCCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKLKNDIFCCG { static constexpr ::std::uintptr_t rva = 0xC1F9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLKNDIFCCG"; using Fn = Fn_PKLKNDIFCCG; };
    ::System::Void PKLKNDIFCCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHPJJFFMHK_PKLKNDIFCCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHPJJFFMHK_PKLKNDIFCCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAHPJJFFMHK) == 0x38, "KAHPJJFFMHK size mismatch");
static_assert(offsetof(KAHPJJFFMHK, m_Services_k_u_BackingField) == 0x30, "KAHPJJFFMHK.m_Services_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
