#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define GFDODFDACLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE98420)
#define GFDODFDACLL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE982C0)

namespace offsets {
struct GFDODFDACLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11826u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBPFHHJJBFG = 0x10u;
    static constexpr ::std::size_t kField_GIBLLBPOJHN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE98420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE982C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFDODFDACLL_TypeDefinitionIndex = 11826u;
#pragma pack(push, 1)
class GFDODFDACLL : public ::Il2CppObject {
public:
    ::System::Boolean NBPFHHJJBFG; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::AttackDamageType GIBLLBPOJHN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE98420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDODFDACLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDODFDACLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GFDODFDACLL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE982C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GFDODFDACLL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDODFDACLL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFDODFDACLL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDODFDACLL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFDODFDACLL) == 0x18, "GFDODFDACLL size mismatch");
static_assert(offsetof(GFDODFDACLL, NBPFHHJJBFG) == 0x10, "GFDODFDACLL.NBPFHHJJBFG offset mismatch");
static_assert(offsetof(GFDODFDACLL, GIBLLBPOJHN) == 0x14, "GFDODFDACLL.GIBLLBPOJHN offset mismatch");
UNITYSDK_DIAG_POP
