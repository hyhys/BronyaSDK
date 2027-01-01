#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool.h"

#define CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3CCE0)
#define CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATERAWPCMVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E3CE80)

namespace CriWare {
namespace offsets {
struct CriAtomExRawPcmVoicePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41716u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3CCE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_AllocateRawPcmVoicePool = 0x17E3CE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExRawPcmVoicePool_TypeDefinitionIndex = 41716u;
#pragma pack(push, 1)
class CriAtomExRawPcmVoicePool : public ::CriWare::CriAtomExVoicePool {
public:
    using RawPcmFormat = ::CriWare::CriAtomExRawPcmVoicePool__RawPcmFormat;
    using RawPcmPlayerConfig = ::CriWare::CriAtomExRawPcmVoicePool__RawPcmPlayerConfig;
    using RawPcmVoicePoolConfig = ::CriWare::CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtomExRawPcmVoicePool__RawPcmFormat, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::CriWare::CriAtomExRawPcmVoicePool__RawPcmFormat a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtomExRawPcmVoicePool__RawPcmFormat, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_AllocateRawPcmVoicePool = ::System::IntPtr (*)(::CriWare::CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_AllocateRawPcmVoicePool { static constexpr ::std::uintptr_t rva = 0x17E3CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_AllocateRawPcmVoicePool"; using Fn = Fn_criAtomExVoicePool_AllocateRawPcmVoicePool; };
    static ::System::IntPtr criAtomExVoicePool_AllocateRawPcmVoicePool(::CriWare::CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATERAWPCMVOICEPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATERAWPCMVOICEPOOL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExRawPcmVoicePool) == 0x38, "CriAtomExRawPcmVoicePool size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
