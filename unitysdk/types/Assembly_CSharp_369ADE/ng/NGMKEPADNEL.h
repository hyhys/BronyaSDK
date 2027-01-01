#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGMKEPADNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCC344C0)
#define NGMKEPADNEL_JIHPBLELIMG_OFFSET UNITYSDK_OFFSET(0xCC34460)

namespace offsets {
struct NGMKEPADNEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC344C0u;
    static constexpr ::std::uintptr_t kRva_JIHPBLELIMG = 0xCC34460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGMKEPADNEL_TypeDefinitionIndex = 79333u;
#pragma pack(push, 1)
class NGMKEPADNEL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMKEPADNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMKEPADNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIHPBLELIMG = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleActionType, ::KDKHADGLIPJ*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_JIHPBLELIMG { static constexpr ::std::uintptr_t rva = 0xCC34460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHPBLELIMG"; using Fn = Fn_JIHPBLELIMG; };
    ::System::Void JIHPBLELIMG(::RPG::GameCore::ChimeraBattleActionType a1, ::KDKHADGLIPJ* a2, ::KDKHADGLIPJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMKEPADNEL_JIHPBLELIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleActionType, ::KDKHADGLIPJ*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMKEPADNEL_JIHPBLELIMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGMKEPADNEL) == 0x10, "NGMKEPADNEL size mismatch");
UNITYSDK_DIAG_POP
