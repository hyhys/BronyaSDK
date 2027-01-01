#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICGCEKCDCAI_GEHGFKCEKII_OFFSET UNITYSDK_OFFSET(0x1793CEF0)

namespace offsets {
struct ICGCEKCDCAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GEHGFKCEKII = 0x1793CEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICGCEKCDCAI_TypeDefinitionIndex = 59625u;
#pragma pack(push, 1)
class ICGCEKCDCAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GEHGFKCEKII = ::System::Void (*)(::KFELGAIGHAP*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::PAADPKGPFMJ*, const ::MethodInfo*);
    struct Hook_GEHGFKCEKII { static constexpr ::std::uintptr_t rva = 0x1793CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHGFKCEKII"; using Fn = Fn_GEHGFKCEKII; };
    static ::System::Void GEHGFKCEKII(::KFELGAIGHAP* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::PAADPKGPFMJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGCEKCDCAI_GEHGFKCEKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KFELGAIGHAP*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::PAADPKGPFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGCEKCDCAI_GEHGFKCEKII_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICGCEKCDCAI) == 0x10, "ICGCEKCDCAI size mismatch");
UNITYSDK_DIAG_POP
