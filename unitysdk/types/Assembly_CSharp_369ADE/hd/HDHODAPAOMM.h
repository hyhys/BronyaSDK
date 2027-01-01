#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDHODAPAOMM_CTOR_OFFSET UNITYSDK_OFFSET(0x176E3C00)

namespace offsets {
struct HDHODAPAOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59741u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCONLBKIGHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E3C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDHODAPAOMM_TypeDefinitionIndex = 59741u;
#pragma pack(push, 1)
class HDHODAPAOMM : public ::Il2CppObject {
public:
    ::RPG::GameCore::PropComponent* KCONLBKIGHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHODAPAOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHODAPAOMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDHODAPAOMM) == 0x18, "HDHODAPAOMM size mismatch");
static_assert(offsetof(HDHODAPAOMM, KCONLBKIGHD) == 0x10, "HDHODAPAOMM.KCONLBKIGHD offset mismatch");
UNITYSDK_DIAG_POP
