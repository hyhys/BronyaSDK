#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HKEBAHNJHCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1780DF60)
#define HKEBAHNJHCD_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x1780DE30)
#define HKEBAHNJHCD_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x1780DED0)

namespace offsets {
struct HKEBAHNJHCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81617u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOGCKONMFBM = 0x10u;
    static constexpr ::std::size_t kField_KAMLBEEKAEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780DF60u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x1780DE30u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x1780DED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKEBAHNJHCD_TypeDefinitionIndex = 81617u;
#pragma pack(push, 1)
class HKEBAHNJHCD : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GOGCKONMFBM; // 0x10
    ::System::String* KAMLBEEKAEJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEBAHNJHCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEBAHNJHCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x1780DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEBAHNJHCD_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEBAHNJHCD_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x1780DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEBAHNJHCD_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEBAHNJHCD_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKEBAHNJHCD) == 0x20, "HKEBAHNJHCD size mismatch");
static_assert(offsetof(HKEBAHNJHCD, GOGCKONMFBM) == 0x10, "HKEBAHNJHCD.GOGCKONMFBM offset mismatch");
static_assert(offsetof(HKEBAHNJHCD, KAMLBEEKAEJ) == 0x18, "HKEBAHNJHCD.KAMLBEEKAEJ offset mismatch");
UNITYSDK_DIAG_POP
