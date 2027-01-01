#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNCELEJMKDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E511570)
#define CNCELEJMKDC_IDGMOOILFLG_OFFSET UNITYSDK_OFFSET(0x1E511580)

namespace offsets {
struct CNCELEJMKDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPAEMMEAAMB = 0x10u;
    static constexpr ::std::size_t kField_ILPEEPDIPHL = 0x18u;
    static constexpr ::std::size_t kField_KPGBIFOGEDF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E511570u;
    static constexpr ::std::uintptr_t kRva_IDGMOOILFLG = 0x1E511580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNCELEJMKDC_TypeDefinitionIndex = 43489u;
#pragma pack(push, 1)
class CNCELEJMKDC : public ::Il2CppObject {
public:
    ::OHPJBMJAJML* EPAEMMEAAMB; // 0x10
    ::BEEJHBCIGGI* ILPEEPDIPHL; // 0x18
    ::GFMNHPCEHKH* KPGBIFOGEDF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFMNHPCEHKH*, ::BEEJHBCIGGI*, ::OHPJBMJAJML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E511570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFMNHPCEHKH* a1, ::BEEJHBCIGGI* a2, ::OHPJBMJAJML* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCELEJMKDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMNHPCEHKH*, ::BEEJHBCIGGI*, ::OHPJBMJAJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCELEJMKDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDGMOOILFLG = ::IGIEOGBNLAC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDGMOOILFLG { static constexpr ::std::uintptr_t rva = 0x1E511580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGMOOILFLG"; using Fn = Fn_IDGMOOILFLG; };
    ::IGIEOGBNLAC* IDGMOOILFLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCELEJMKDC_IDGMOOILFLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGIEOGBNLAC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCELEJMKDC_IDGMOOILFLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNCELEJMKDC) == 0x28, "CNCELEJMKDC size mismatch");
static_assert(offsetof(CNCELEJMKDC, EPAEMMEAAMB) == 0x10, "CNCELEJMKDC.EPAEMMEAAMB offset mismatch");
static_assert(offsetof(CNCELEJMKDC, ILPEEPDIPHL) == 0x18, "CNCELEJMKDC.ILPEEPDIPHL offset mismatch");
static_assert(offsetof(CNCELEJMKDC, KPGBIFOGEDF) == 0x20, "CNCELEJMKDC.KPGBIFOGEDF offset mismatch");
UNITYSDK_DIAG_POP
