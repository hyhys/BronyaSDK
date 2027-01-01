#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET UNITYSDK_OFFSET(0x17E2A790)
#define CRIWARE_CRIATOMEXDEBUG_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET UNITYSDK_OFFSET(0x17E2A810)

namespace CriWare {
namespace offsets {
struct CriAtomExDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetResourcesInfo = 0x17E2A790u;
    static constexpr ::std::uintptr_t kRva_criAtomExDebug_GetResourcesInfo = 0x17E2A810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExDebug_TypeDefinitionIndex = 41808u;
#pragma pack(push, 1)
class CriAtomExDebug : public ::Il2CppObject {
public:
    using ResourcesInfo = ::CriWare::CriAtomExDebug__ResourcesInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetResourcesInfo = ::System::Void (*)(::CriWare::CriAtomExDebug__ResourcesInfo*, const ::MethodInfo*);
    struct Hook_GetResourcesInfo { static constexpr ::std::uintptr_t rva = 0x17E2A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourcesInfo"; using Fn = Fn_GetResourcesInfo; };
    static ::System::Void GetResourcesInfo(::CriWare::CriAtomExDebug__ResourcesInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExDebug__ResourcesInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExDebug_GetResourcesInfo = ::System::Void (*)(::CriWare::CriAtomExDebug__ResourcesInfo*, const ::MethodInfo*);
    struct Hook_criAtomExDebug_GetResourcesInfo { static constexpr ::std::uintptr_t rva = 0x17E2A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExDebug_GetResourcesInfo"; using Fn = Fn_criAtomExDebug_GetResourcesInfo; };
    static ::System::Void criAtomExDebug_GetResourcesInfo(::CriWare::CriAtomExDebug__ResourcesInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXDEBUG_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExDebug__ResourcesInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXDEBUG_CRIATOMEXDEBUG_GETRESOURCESINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExDebug) == 0x10, "CriAtomExDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
