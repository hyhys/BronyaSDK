#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_INVOKEAUTOREGISTER_OFFSET UNITYSDK_OFFSET(0x17E58B60)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct AutoResisterRendererResourceFactories_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InvokeAutoRegister = 0x17E58B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoResisterRendererResourceFactories_TypeDefinitionIndex = 41862u;
#pragma pack(push, 1)
class AutoResisterRendererResourceFactories : public ::Il2CppObject {
public:
    using RendererResourceFactoryH264Yuv = ::CriWare::CriMana::Detail::AutoResisterRendererResourceFactories__RendererResourceFactoryH264Yuv;
    using RendererResourceFactorySofdecPrimeYuvRawData = ::CriWare::CriMana::Detail::AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InvokeAutoRegister = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvokeAutoRegister { static constexpr ::std::uintptr_t rva = 0x17E58B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAutoRegister"; using Fn = Fn_InvokeAutoRegister; };
    static ::System::Void InvokeAutoRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_INVOKEAUTOREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_INVOKEAUTOREGISTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoResisterRendererResourceFactories) == 0x10, "AutoResisterRendererResourceFactories size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
