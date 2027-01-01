#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLBCEELKHGM_EEHHLLEFEPI_OFFSET UNITYSDK_OFFSET(0x17548040)

namespace offsets {
struct GLBCEELKHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EEHHLLEFEPI = 0x17548040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLBCEELKHGM_TypeDefinitionIndex = 81565u;
#pragma pack(push, 1)
class GLBCEELKHGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EEHHLLEFEPI = ::System::Void (*)(::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEHHLLEFEPI { static constexpr ::std::uintptr_t rva = 0x17548040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHHLLEFEPI"; using Fn = Fn_EEHHLLEFEPI; };
    static ::System::Void EEHHLLEFEPI(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBCEELKHGM_EEHHLLEFEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBCEELKHGM_EEHHLLEFEPI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLBCEELKHGM) == 0x10, "GLBCEELKHGM size mismatch");
UNITYSDK_DIAG_POP
