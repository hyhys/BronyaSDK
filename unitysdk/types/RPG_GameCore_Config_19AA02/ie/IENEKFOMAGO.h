#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IENEKFOMAGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF68600)
#define IENEKFOMAGO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF68230)

namespace offsets {
struct IENEKFOMAGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14435u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIDHGBEAJMA = 0x10u;
    static constexpr ::std::size_t kField_PFKLDBGEGAO = 0x18u;
    static constexpr ::std::size_t kField_LMDEHNMJHDJ = 0x20u;
    static constexpr ::std::size_t kField_EECIBIDGPEI = 0x28u;
    static constexpr ::std::size_t kField_GEKGGMKGIPE = 0x30u;
    static constexpr ::std::size_t kField_HMFGANHKHIM = 0x38u;
    static constexpr ::std::size_t kField_LNHLPKEHJBA = 0x48u;
    static constexpr ::std::size_t kField_KMIBDJKKGDE = 0x58u;
    static constexpr ::std::size_t kField_DKPOHCDMHBF = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF68600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF68230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENEKFOMAGO_TypeDefinitionIndex = 14435u;
#pragma pack(push, 1)
class IENEKFOMAGO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LIDHGBEAJMA; // 0x10
    ::System::String* PFKLDBGEGAO; // 0x18
    ::System::String* LMDEHNMJHDJ; // 0x20
    ::Il2CppArray<::System::UInt32>* EECIBIDGPEI; // 0x28
    ::Il2CppArray<::RPG::GameCore::LimaoNewsInterviewDecoType>* GEKGGMKGIPE; // 0x30
    ::RPG::Client::TextID HMFGANHKHIM; // 0x38
    ::RPG::Client::TextID LNHLPKEHJBA; // 0x48
    ::System::UInt32 KMIBDJKKGDE; // 0x58
    ::System::UInt32 DKPOHCDMHBF; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF68600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENEKFOMAGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENEKFOMAGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IENEKFOMAGO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF68230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IENEKFOMAGO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENEKFOMAGO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IENEKFOMAGO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENEKFOMAGO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENEKFOMAGO) == 0x60, "IENEKFOMAGO size mismatch");
static_assert(offsetof(IENEKFOMAGO, LIDHGBEAJMA) == 0x10, "IENEKFOMAGO.LIDHGBEAJMA offset mismatch");
static_assert(offsetof(IENEKFOMAGO, PFKLDBGEGAO) == 0x18, "IENEKFOMAGO.PFKLDBGEGAO offset mismatch");
static_assert(offsetof(IENEKFOMAGO, LMDEHNMJHDJ) == 0x20, "IENEKFOMAGO.LMDEHNMJHDJ offset mismatch");
static_assert(offsetof(IENEKFOMAGO, EECIBIDGPEI) == 0x28, "IENEKFOMAGO.EECIBIDGPEI offset mismatch");
static_assert(offsetof(IENEKFOMAGO, GEKGGMKGIPE) == 0x30, "IENEKFOMAGO.GEKGGMKGIPE offset mismatch");
static_assert(offsetof(IENEKFOMAGO, HMFGANHKHIM) == 0x38, "IENEKFOMAGO.HMFGANHKHIM offset mismatch");
static_assert(offsetof(IENEKFOMAGO, LNHLPKEHJBA) == 0x48, "IENEKFOMAGO.LNHLPKEHJBA offset mismatch");
static_assert(offsetof(IENEKFOMAGO, KMIBDJKKGDE) == 0x58, "IENEKFOMAGO.KMIBDJKKGDE offset mismatch");
static_assert(offsetof(IENEKFOMAGO, DKPOHCDMHBF) == 0x5C, "IENEKFOMAGO.DKPOHCDMHBF offset mismatch");
UNITYSDK_DIAG_POP
