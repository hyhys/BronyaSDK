#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4E7C0)
#define CRIWARE_CRIFS_GETNUMUSEDBINDERS_OFFSET UNITYSDK_OFFSET(0x17E4E280)
#define CRIWARE_CRIFS_GETNUMUSEDLOADERS_OFFSET UNITYSDK_OFFSET(0x17E454C0)
#define CRIWARE_CRIFS_GETNUMUSEDINSTALLERS_OFFSET UNITYSDK_OFFSET(0x17E4E450)
#define CRIWARE_CRIFS_GETNUMBINDS_OFFSET UNITYSDK_OFFSET(0x17E45360)
#define CRIWARE_CRIFS_GETNUMOPENEDFILES_OFFSET UNITYSDK_OFFSET(0x17E45410)
#define CRIWARE_CRIFS_GETMAXPATHLENGTH_OFFSET UNITYSDK_OFFSET(0x17E4E6B0)

namespace CriWare {
namespace offsets {
struct CriFs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4E7C0u;
    static constexpr ::std::uintptr_t kRva_GetNumUsedBinders = 0x17E4E280u;
    static constexpr ::std::uintptr_t kRva_GetNumUsedLoaders = 0x17E454C0u;
    static constexpr ::std::uintptr_t kRva_GetNumUsedInstallers = 0x17E4E450u;
    static constexpr ::std::uintptr_t kRva_GetNumBinds = 0x17E45360u;
    static constexpr ::std::uintptr_t kRva_GetNumOpenedFiles = 0x17E45410u;
    static constexpr ::std::uintptr_t kRva_GetMaxPathLength = 0x17E4E6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFs_TypeDefinitionIndex = 41728u;
#pragma pack(push, 1)
class CriFs : public ::Il2CppObject {
public:
    using NativeMethods = ::CriWare::CriFs__NativeMethods;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumUsedBinders = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumUsedBinders { static constexpr ::std::uintptr_t rva = 0x17E4E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsedBinders"; using Fn = Fn_GetNumUsedBinders; };
    static ::System::Boolean GetNumUsedBinders(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETNUMUSEDBINDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETNUMUSEDBINDERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNumUsedLoaders = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumUsedLoaders { static constexpr ::std::uintptr_t rva = 0x17E454C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsedLoaders"; using Fn = Fn_GetNumUsedLoaders; };
    static ::System::Boolean GetNumUsedLoaders(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETNUMUSEDLOADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETNUMUSEDLOADERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNumUsedInstallers = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumUsedInstallers { static constexpr ::std::uintptr_t rva = 0x17E4E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsedInstallers"; using Fn = Fn_GetNumUsedInstallers; };
    static ::System::Boolean GetNumUsedInstallers(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETNUMUSEDINSTALLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETNUMUSEDINSTALLERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNumBinds = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumBinds { static constexpr ::std::uintptr_t rva = 0x17E45360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumBinds"; using Fn = Fn_GetNumBinds; };
    static ::System::Boolean GetNumBinds(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETNUMBINDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETNUMBINDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNumOpenedFiles = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumOpenedFiles { static constexpr ::std::uintptr_t rva = 0x17E45410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumOpenedFiles"; using Fn = Fn_GetNumOpenedFiles; };
    static ::System::Boolean GetNumOpenedFiles(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETNUMOPENEDFILES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETNUMOPENEDFILES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMaxPathLength = ::System::Boolean (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_GetMaxPathLength { static constexpr ::std::uintptr_t rva = 0x17E4E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxPathLength"; using Fn = Fn_GetMaxPathLength; };
    static ::System::Boolean GetMaxPathLength(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFS_GETMAXPATHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFS_GETMAXPATHLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFs) == 0x10, "CriFs size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
