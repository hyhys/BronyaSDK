#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBGEINHCEEC_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x1796A6B0)

namespace offsets {
struct BBGEINHCEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x1796A6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGEINHCEEC_TypeDefinitionIndex = 81498u;
#pragma pack(push, 1)
class BBGEINHCEEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::LGFMGCDDBGM**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x1796A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, ::LGFMGCDDBGM** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGEINHCEEC_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::LGFMGCDDBGM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGEINHCEEC_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGEINHCEEC) == 0x10, "BBGEINHCEEC size mismatch");
UNITYSDK_DIAG_POP
