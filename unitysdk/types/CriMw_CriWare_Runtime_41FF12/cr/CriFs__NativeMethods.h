#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFS_NATIVEMETHODS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4E8F0)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDBINDERS_OFFSET UNITYSDK_OFFSET(0x17E4E330)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDLOADERS_OFFSET UNITYSDK_OFFSET(0x17E4E3C0)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDGROUPLOADERS_OFFSET UNITYSDK_OFFSET(0x17E4E7D0)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDSTDIOHANDLES_OFFSET UNITYSDK_OFFSET(0x17E4E860)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDINSTALLERS_OFFSET UNITYSDK_OFFSET(0x17E4E500)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMBINDS_OFFSET UNITYSDK_OFFSET(0x17E4E590)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMOPENEDFILES_OFFSET UNITYSDK_OFFSET(0x17E4E620)
#define CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETMAXPATHLENGTH_OFFSET UNITYSDK_OFFSET(0x17E4E740)

namespace CriWare {
namespace offsets {
struct CriFs__NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4E8F0u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumUsedBinders = 0x17E4E330u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumUsedLoaders = 0x17E4E3C0u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumUsedGroupLoaders = 0x17E4E7D0u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumUsedStdioHandles = 0x17E4E860u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumUsedInstallers = 0x17E4E500u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumBinds = 0x17E4E590u;
    static constexpr ::std::uintptr_t kRva_criFs_GetNumOpenedFiles = 0x17E4E620u;
    static constexpr ::std::uintptr_t kRva_criFs_GetMaxPathLength = 0x17E4E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFs__NativeMethods_TypeDefinitionIndex = 41729u;
#pragma pack(push, 1)
class CriFs__NativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_criFs_GetNumUsedBinders = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumUsedBinders { static constexpr ::std::uintptr_t rva = 0x17E4E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumUsedBinders"; using Fn = Fn_criFs_GetNumUsedBinders; };
    static ::System::Int32 criFs_GetNumUsedBinders(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDBINDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDBINDERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumUsedLoaders = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumUsedLoaders { static constexpr ::std::uintptr_t rva = 0x17E4E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumUsedLoaders"; using Fn = Fn_criFs_GetNumUsedLoaders; };
    static ::System::Int32 criFs_GetNumUsedLoaders(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDLOADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDLOADERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumUsedGroupLoaders = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumUsedGroupLoaders { static constexpr ::std::uintptr_t rva = 0x17E4E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumUsedGroupLoaders"; using Fn = Fn_criFs_GetNumUsedGroupLoaders; };
    static ::System::Int32 criFs_GetNumUsedGroupLoaders(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDGROUPLOADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDGROUPLOADERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumUsedStdioHandles = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumUsedStdioHandles { static constexpr ::std::uintptr_t rva = 0x17E4E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumUsedStdioHandles"; using Fn = Fn_criFs_GetNumUsedStdioHandles; };
    static ::System::Int32 criFs_GetNumUsedStdioHandles(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDSTDIOHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDSTDIOHANDLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumUsedInstallers = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumUsedInstallers { static constexpr ::std::uintptr_t rva = 0x17E4E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumUsedInstallers"; using Fn = Fn_criFs_GetNumUsedInstallers; };
    static ::System::Int32 criFs_GetNumUsedInstallers(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDINSTALLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMUSEDINSTALLERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumBinds = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumBinds { static constexpr ::std::uintptr_t rva = 0x17E4E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumBinds"; using Fn = Fn_criFs_GetNumBinds; };
    static ::System::Int32 criFs_GetNumBinds(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMBINDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMBINDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetNumOpenedFiles = ::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetNumOpenedFiles { static constexpr ::std::uintptr_t rva = 0x17E4E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetNumOpenedFiles"; using Fn = Fn_criFs_GetNumOpenedFiles; };
    static ::System::Int32 criFs_GetNumOpenedFiles(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMOPENEDFILES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETNUMOPENEDFILES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFs_GetMaxPathLength = ::System::Int32 (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_criFs_GetMaxPathLength { static constexpr ::std::uintptr_t rva = 0x17E4E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_GetMaxPathLength"; using Fn = Fn_criFs_GetMaxPathLength; };
    static ::System::Int32 criFs_GetMaxPathLength(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETMAXPATHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_NATIVEMETHODS_CRIFS_GETMAXPATHLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFs__NativeMethods) == 0x10, "CriFs__NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
