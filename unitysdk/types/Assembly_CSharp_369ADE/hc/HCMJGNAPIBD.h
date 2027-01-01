#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCMJGNAPIBD_CTOR_OFFSET UNITYSDK_OFFSET(0x176D5580)
#define HCMJGNAPIBD_AOLKJHKOOMG_OFFSET UNITYSDK_OFFSET(0x176D5590)

namespace offsets {
struct HCMJGNAPIBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66666u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D5580u;
    static constexpr ::std::uintptr_t kRva_AOLKJHKOOMG = 0x176D5590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCMJGNAPIBD_TypeDefinitionIndex = 66666u;
#pragma pack(push, 1)
class HCMJGNAPIBD : public ::Il2CppObject {
public:
    ::IKCOHFPIHIA* JOIPPIKNILC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IKCOHFPIHIA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IKCOHFPIHIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMJGNAPIBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCOHFPIHIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMJGNAPIBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOLKJHKOOMG = ::System::Double (*)(void*, ::RPG::GameCore::FateLevelParamType, const ::MethodInfo*);
    struct Hook_AOLKJHKOOMG { static constexpr ::std::uintptr_t rva = 0x176D5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLKJHKOOMG"; using Fn = Fn_AOLKJHKOOMG; };
    ::System::Double AOLKJHKOOMG(::RPG::GameCore::FateLevelParamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMJGNAPIBD_AOLKJHKOOMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::RPG::GameCore::FateLevelParamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMJGNAPIBD_AOLKJHKOOMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCMJGNAPIBD) == 0x18, "HCMJGNAPIBD size mismatch");
static_assert(offsetof(HCMJGNAPIBD, JOIPPIKNILC) == 0x10, "HCMJGNAPIBD.JOIPPIKNILC offset mismatch");
UNITYSDK_DIAG_POP
