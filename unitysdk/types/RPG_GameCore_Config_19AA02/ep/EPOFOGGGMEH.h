#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EPOFOGGGMEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE14FF0)
#define EPOFOGGGMEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE14D50)

namespace offsets {
struct EPOFOGGGMEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11634u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGAMJHMNLLN = 0x10u;
    static constexpr ::std::size_t kField_PMKEDGGOLKD = 0x18u;
    static constexpr ::std::size_t kField_NJJEIJGIENP = 0x20u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x28u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x30u;
    static constexpr ::std::size_t kField_CDNGHDNMMAG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE14FF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE14D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOFOGGGMEH_TypeDefinitionIndex = 11634u;
#pragma pack(push, 1)
class EPOFOGGGMEH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PGAMJHMNLLN; // 0x10
    ::System::String* PMKEDGGOLKD; // 0x18
    ::Il2CppArray<::System::Single>* NJJEIJGIENP; // 0x20
    ::Il2CppArray<::System::UInt32>* PBLPLDJKPEI; // 0x28
    ::RPG::Client::TextID NMAHGFAPENI; // 0x30
    ::System::UInt32 CDNGHDNMMAG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE14FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOFOGGGMEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOFOGGGMEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPOFOGGGMEH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE14D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPOFOGGGMEH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOFOGGGMEH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPOFOGGGMEH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOFOGGGMEH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOFOGGGMEH) == 0x48, "EPOFOGGGMEH size mismatch");
static_assert(offsetof(EPOFOGGGMEH, PGAMJHMNLLN) == 0x10, "EPOFOGGGMEH.PGAMJHMNLLN offset mismatch");
static_assert(offsetof(EPOFOGGGMEH, PMKEDGGOLKD) == 0x18, "EPOFOGGGMEH.PMKEDGGOLKD offset mismatch");
static_assert(offsetof(EPOFOGGGMEH, NJJEIJGIENP) == 0x20, "EPOFOGGGMEH.NJJEIJGIENP offset mismatch");
static_assert(offsetof(EPOFOGGGMEH, PBLPLDJKPEI) == 0x28, "EPOFOGGGMEH.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(EPOFOGGGMEH, NMAHGFAPENI) == 0x30, "EPOFOGGGMEH.NMAHGFAPENI offset mismatch");
static_assert(offsetof(EPOFOGGGMEH, CDNGHDNMMAG) == 0x40, "EPOFOGGGMEH.CDNGHDNMMAG offset mismatch");
UNITYSDK_DIAG_POP
