#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMAHFBGJJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA09A0)

namespace offsets {
struct FEMAHFBGJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44879u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDCOGGHCBK = 0x10u;
    static constexpr ::std::size_t kField_EJDIFONGCLK = 0x18u;
    static constexpr ::std::size_t kField_JDKPOOMJIJC = 0x20u;
    static constexpr ::std::size_t kField_GMBJIOHBFDD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA09A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMAHFBGJJP_TypeDefinitionIndex = 44879u;
#pragma pack(push, 1)
class FEMAHFBGJJP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::LittleGameEntityConfig*, ::INMMPMDELKE*>* JIDCOGGHCBK; // 0x10
    ::Il2CppObject* EJDIFONGCLK; // 0x18
    ::Il2CppList<::RPG::GameCore::LittleGameEntityConfig*>* JDKPOOMJIJC; // 0x20
    ::System::Boolean GMBJIOHBFDD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMAHFBGJJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMAHFBGJJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMAHFBGJJP) == 0x30, "FEMAHFBGJJP size mismatch");
static_assert(offsetof(FEMAHFBGJJP, JIDCOGGHCBK) == 0x10, "FEMAHFBGJJP.JIDCOGGHCBK offset mismatch");
static_assert(offsetof(FEMAHFBGJJP, EJDIFONGCLK) == 0x18, "FEMAHFBGJJP.EJDIFONGCLK offset mismatch");
static_assert(offsetof(FEMAHFBGJJP, JDKPOOMJIJC) == 0x20, "FEMAHFBGJJP.JDKPOOMJIJC offset mismatch");
static_assert(offsetof(FEMAHFBGJJP, GMBJIOHBFDD) == 0x28, "FEMAHFBGJJP.GMBJIOHBFDD offset mismatch");
UNITYSDK_DIAG_POP
