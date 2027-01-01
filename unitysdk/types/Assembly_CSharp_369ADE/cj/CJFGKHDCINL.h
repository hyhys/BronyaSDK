#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFGKHDCINL_PHCDFBIJIPE_OFFSET UNITYSDK_OFFSET(0xFAA60)
#define CJFGKHDCINL_JLBEEHEEJMM_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define CJFGKHDCINL_CCIPONNFEOC_OFFSET UNITYSDK_OFFSET(0xFAAD0)
#define CJFGKHDCINL_ENBNCLHJEAA_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace offsets {
struct CJFGKHDCINL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83502u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNOIFDLDHNL = 0x0u;
    static constexpr ::std::size_t kField_HKNAKOPABFF = 0x8u;
    static constexpr ::std::size_t kField_EKABGKINNML = 0x10u;
    static constexpr ::std::size_t kField_DLNPIFIBNGG = 0x18u;
    static constexpr ::std::uintptr_t kRva_PHCDFBIJIPE = 0xFAA60u;
    static constexpr ::std::uintptr_t kRva_JLBEEHEEJMM = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_CCIPONNFEOC = 0xFAAD0u;
    static constexpr ::std::uintptr_t kRva_ENBNCLHJEAA = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFGKHDCINL_TypeDefinitionIndex = 83502u;
#pragma pack(push, 1)
struct CJFGKHDCINL {
    ::UnityEngine::Transform* CNOIFDLDHNL; // 0x0
    ::UnityEngine::Transform* HKNAKOPABFF; // 0x8
    ::UnityEngine::GameObject* EKABGKINNML; // 0x10
    ::UnityEngine::GameObject* DLNPIFIBNGG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PHCDFBIJIPE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PHCDFBIJIPE { static constexpr ::std::uintptr_t rva = 0xFAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCDFBIJIPE"; using Fn = Fn_PHCDFBIJIPE; };
    ::System::Void PHCDFBIJIPE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFGKHDCINL_PHCDFBIJIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFGKHDCINL_PHCDFBIJIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLBEEHEEJMM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JLBEEHEEJMM { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBEEHEEJMM"; using Fn = Fn_JLBEEHEEJMM; };
    ::UnityEngine::GameObject* JLBEEHEEJMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFGKHDCINL_JLBEEHEEJMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFGKHDCINL_JLBEEHEEJMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCIPONNFEOC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CCIPONNFEOC { static constexpr ::std::uintptr_t rva = 0xFAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIPONNFEOC"; using Fn = Fn_CCIPONNFEOC; };
    ::System::Void CCIPONNFEOC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFGKHDCINL_CCIPONNFEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFGKHDCINL_CCIPONNFEOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENBNCLHJEAA = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ENBNCLHJEAA { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBNCLHJEAA"; using Fn = Fn_ENBNCLHJEAA; };
    ::UnityEngine::GameObject* ENBNCLHJEAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFGKHDCINL_ENBNCLHJEAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFGKHDCINL_ENBNCLHJEAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFGKHDCINL) == 0x20, "CJFGKHDCINL size mismatch");
static_assert(offsetof(CJFGKHDCINL, CNOIFDLDHNL) == 0x0, "CJFGKHDCINL.CNOIFDLDHNL offset mismatch");
static_assert(offsetof(CJFGKHDCINL, HKNAKOPABFF) == 0x8, "CJFGKHDCINL.HKNAKOPABFF offset mismatch");
static_assert(offsetof(CJFGKHDCINL, EKABGKINNML) == 0x10, "CJFGKHDCINL.EKABGKINNML offset mismatch");
static_assert(offsetof(CJFGKHDCINL, DLNPIFIBNGG) == 0x18, "CJFGKHDCINL.DLNPIFIBNGG offset mismatch");
UNITYSDK_DIAG_POP
