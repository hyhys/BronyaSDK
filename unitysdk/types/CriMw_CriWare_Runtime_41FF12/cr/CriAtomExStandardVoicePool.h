#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExStandardVoicePool__Config.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool.h"

#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3D9D0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E3DB70)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_SETDEFAULTCONFIGFORSTANDARDVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E3D8B0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATESTANDARDVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E3DA50)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIWARE69557BDA_OFFSET UNITYSDK_OFFSET(0x17E3D8C0)

namespace CriWare {
namespace offsets {
struct CriAtomExStandardVoicePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41712u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3D9D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E3DB70u;
    static constexpr ::std::uintptr_t kRva_SetDefaultConfigForStandardVoicePool = 0x17E3D8B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_AllocateStandardVoicePool = 0x17E3DA50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE69557BDA = 0x17E3D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExStandardVoicePool_TypeDefinitionIndex = 41712u;
#pragma pack(push, 1)
class CriAtomExStandardVoicePool : public ::CriWare::CriAtomExVoicePool {
public:
    using Config = ::CriWare::CriAtomExStandardVoicePool__Config;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriAtomExStandardVoicePool__Config, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriAtomExStandardVoicePool__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExStandardVoicePool__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E3DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetDefaultConfigForStandardVoicePool = ::System::Void (*)(::CriWare::CriAtomExStandardVoicePool__Config*, const ::MethodInfo*);
    struct Hook_SetDefaultConfigForStandardVoicePool { static constexpr ::std::uintptr_t rva = 0x17E3D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultConfigForStandardVoicePool"; using Fn = Fn_SetDefaultConfigForStandardVoicePool; };
    static ::System::Void SetDefaultConfigForStandardVoicePool(::CriWare::CriAtomExStandardVoicePool__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_SETDEFAULTCONFIGFORSTANDARDVOICEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExStandardVoicePool__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_SETDEFAULTCONFIGFORSTANDARDVOICEPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_AllocateStandardVoicePool = ::System::IntPtr (*)(::CriWare::CriAtomExStandardVoicePool__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_AllocateStandardVoicePool { static constexpr ::std::uintptr_t rva = 0x17E3DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_AllocateStandardVoicePool"; using Fn = Fn_criAtomExVoicePool_AllocateStandardVoicePool; };
    static ::System::IntPtr criAtomExVoicePool_AllocateStandardVoicePool(::CriWare::CriAtomExStandardVoicePool__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATESTANDARDVOICEPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExStandardVoicePool__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATESTANDARDVOICEPOOL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE69557BDA = ::System::Void (*)(::CriWare::CriAtomExStandardVoicePool__Config*, const ::MethodInfo*);
    struct Hook_CRIWARE69557BDA { static constexpr ::std::uintptr_t rva = 0x17E3D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE69557BDA"; using Fn = Fn_CRIWARE69557BDA; };
    static ::System::Void CRIWARE69557BDA(::CriWare::CriAtomExStandardVoicePool__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIWARE69557BDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExStandardVoicePool__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIWARE69557BDA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExStandardVoicePool) == 0x38, "CriAtomExStandardVoicePool size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
