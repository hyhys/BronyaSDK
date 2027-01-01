#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersStageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CIPGJALLKNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD73AF0)
#define CIPGJALLKNB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD73730)

namespace offsets {
struct CIPGJALLKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12906u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPNLEBDNKNI = 0x10u;
    static constexpr ::std::size_t kField_IOCHHAPIOJA = 0x18u;
    static constexpr ::std::size_t kField_PEOFHNELHLJ = 0x20u;
    static constexpr ::std::size_t kField_EBDLFNOELLO = 0x28u;
    static constexpr ::std::size_t kField_AJJOOHJFNMC = 0x30u;
    static constexpr ::std::size_t kField_JDKLJBMHHKO = 0x38u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x40u;
    static constexpr ::std::size_t kField_BFDOFFNMCPO = 0x44u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x48u;
    static constexpr ::std::size_t kField_MMOFKKMMKLK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD73AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD73730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIPGJALLKNB_TypeDefinitionIndex = 12906u;
#pragma pack(push, 1)
class CIPGJALLKNB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PPNLEBDNKNI; // 0x10
    ::System::String* IOCHHAPIOJA; // 0x18
    ::Il2CppArray<::System::UInt32>* PEOFHNELHLJ; // 0x20
    ::Il2CppArray<::System::UInt32>* EBDLFNOELLO; // 0x28
    ::System::String* AJJOOHJFNMC; // 0x30
    ::Il2CppArray<::System::UInt32>* JDKLJBMHHKO; // 0x38
    ::System::UInt32 PHFMCACHFIJ; // 0x40
    ::System::UInt32 BFDOFFNMCPO; // 0x44
    ::RPG::GameCore::TeamTowersStageType GMPGDEINODK; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID MMOFKKMMKLK; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD73AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPGJALLKNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPGJALLKNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CIPGJALLKNB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD73730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CIPGJALLKNB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPGJALLKNB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CIPGJALLKNB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPGJALLKNB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIPGJALLKNB) == 0x60, "CIPGJALLKNB size mismatch");
static_assert(offsetof(CIPGJALLKNB, PPNLEBDNKNI) == 0x10, "CIPGJALLKNB.PPNLEBDNKNI offset mismatch");
static_assert(offsetof(CIPGJALLKNB, IOCHHAPIOJA) == 0x18, "CIPGJALLKNB.IOCHHAPIOJA offset mismatch");
static_assert(offsetof(CIPGJALLKNB, PEOFHNELHLJ) == 0x20, "CIPGJALLKNB.PEOFHNELHLJ offset mismatch");
static_assert(offsetof(CIPGJALLKNB, EBDLFNOELLO) == 0x28, "CIPGJALLKNB.EBDLFNOELLO offset mismatch");
static_assert(offsetof(CIPGJALLKNB, AJJOOHJFNMC) == 0x30, "CIPGJALLKNB.AJJOOHJFNMC offset mismatch");
static_assert(offsetof(CIPGJALLKNB, JDKLJBMHHKO) == 0x38, "CIPGJALLKNB.JDKLJBMHHKO offset mismatch");
static_assert(offsetof(CIPGJALLKNB, PHFMCACHFIJ) == 0x40, "CIPGJALLKNB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(CIPGJALLKNB, BFDOFFNMCPO) == 0x44, "CIPGJALLKNB.BFDOFFNMCPO offset mismatch");
static_assert(offsetof(CIPGJALLKNB, GMPGDEINODK) == 0x48, "CIPGJALLKNB.GMPGDEINODK offset mismatch");
static_assert(offsetof(CIPGJALLKNB, MMOFKKMMKLK) == 0x50, "CIPGJALLKNB.MMOFKKMMKLK offset mismatch");
UNITYSDK_DIAG_POP
