#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/re/RendererResourceSofdecPrimeYuvRawData.h"

#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEH264YUV_CTOR_OFFSET UNITYSDK_OFFSET(0x17E591F0)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct RendererResourceH264Yuv_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41865u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E591F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererResourceH264Yuv_TypeDefinitionIndex = 41865u;
#pragma pack(push, 1)
class RendererResourceH264Yuv : public ::CriWare::CriMana::Detail::RendererResourceSofdecPrimeYuvRawData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E591F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEH264YUV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCEH264YUV_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererResourceH264Yuv) == 0x98, "RendererResourceH264Yuv size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
