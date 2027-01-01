#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsUserType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OANOGADDKKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EB660)
#define OANOGADDKKH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EB440)

namespace offsets {
struct OANOGADDKKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14426u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKCPEGMOAHB = 0x10u;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x18u;
    static constexpr ::std::size_t kField_JEJNHIBLJNM = 0x1Cu;
    static constexpr ::std::size_t kField_NJPLKACOMMM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2EB660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2EB440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OANOGADDKKH_TypeDefinitionIndex = 14426u;
#pragma pack(push, 1)
class OANOGADDKKH : public ::Il2CppObject {
public:
    ::System::String* DKCPEGMOAHB; // 0x10
    ::System::UInt32 JAKLCIIEDON; // 0x18
    ::RPG::GameCore::LimaoNewsUserType JEJNHIBLJNM; // 0x1C
    ::RPG::Client::TextID NJPLKACOMMM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2EB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OANOGADDKKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OANOGADDKKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OANOGADDKKH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2EB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OANOGADDKKH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OANOGADDKKH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OANOGADDKKH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OANOGADDKKH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OANOGADDKKH) == 0x30, "OANOGADDKKH size mismatch");
static_assert(offsetof(OANOGADDKKH, DKCPEGMOAHB) == 0x10, "OANOGADDKKH.DKCPEGMOAHB offset mismatch");
static_assert(offsetof(OANOGADDKKH, JAKLCIIEDON) == 0x18, "OANOGADDKKH.JAKLCIIEDON offset mismatch");
static_assert(offsetof(OANOGADDKKH, JEJNHIBLJNM) == 0x1C, "OANOGADDKKH.JEJNHIBLJNM offset mismatch");
static_assert(offsetof(OANOGADDKKH, NJPLKACOMMM) == 0x20, "OANOGADDKKH.NJPLKACOMMM offset mismatch");
UNITYSDK_DIAG_POP
