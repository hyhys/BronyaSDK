#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKKGJHMHIIB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F18410)
#define EKKGJHMHIIB_GLLOCAIDDLJ_OFFSET UNITYSDK_OFFSET(0x16F182E0)

namespace offsets {
struct EKKGJHMHIIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_NELOEEMKHND = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F18410u;
    static constexpr ::std::uintptr_t kRva_GLLOCAIDDLJ = 0x16F182E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKKGJHMHIIB_TypeDefinitionIndex = 72733u;
#pragma pack(push, 1)
class EKKGJHMHIIB : public ::Il2CppObject {
public:
    ::RPG::Client::CameraNamedDynamicOffset* EABKOHGCHFP; // 0x10
    ::RPG::GameCore::GameEntity* NELOEEMKHND; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F18410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKGJHMHIIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKGJHMHIIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLLOCAIDDLJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GLLOCAIDDLJ { static constexpr ::std::uintptr_t rva = 0x16F182E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLOCAIDDLJ"; using Fn = Fn_GLLOCAIDDLJ; };
    ::System::Boolean GLLOCAIDDLJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKGJHMHIIB_GLLOCAIDDLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKGJHMHIIB_GLLOCAIDDLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKKGJHMHIIB) == 0x20, "EKKGJHMHIIB size mismatch");
static_assert(offsetof(EKKGJHMHIIB, EABKOHGCHFP) == 0x10, "EKKGJHMHIIB.EABKOHGCHFP offset mismatch");
static_assert(offsetof(EKKGJHMHIIB, NELOEEMKHND) == 0x18, "EKKGJHMHIIB.NELOEEMKHND offset mismatch");
UNITYSDK_DIAG_POP
