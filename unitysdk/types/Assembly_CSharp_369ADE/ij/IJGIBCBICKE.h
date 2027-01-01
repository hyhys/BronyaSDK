#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJGIBCBICKE_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xBE02160)

namespace offsets {
struct IJGIBCBICKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xBE02160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJGIBCBICKE_TypeDefinitionIndex = 81163u;
#pragma pack(push, 1)
class IJGIBCBICKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::OKHDOCBKCEC*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xBE02160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::OKHDOCBKCEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGIBCBICKE_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKHDOCBKCEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGIBCBICKE_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJGIBCBICKE) == 0x10, "IJGIBCBICKE size mismatch");
UNITYSDK_DIAG_POP
