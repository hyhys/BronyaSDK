#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraDuelGameState.h"

#define MLPJPKIJGGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93F920)

namespace offsets {
struct MLPJPKIJGGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLLJJBHLDF = 0x10u;
    static constexpr ::std::size_t kField_IAKDNNCLGAN = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::size_t kField_MAEJNJNNOCI = 0x20u;
    static constexpr ::std::size_t kField_PAKNNEFOEON = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93F920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLPJPKIJGGF_TypeDefinitionIndex = 43565u;
#pragma pack(push, 1)
class MLPJPKIJGGF : public ::Il2CppObject {
public:
    ::DODPFANHNDG* BFLLJJBHLDF; // 0x10
    ::System::UInt32 IAKDNNCLGAN; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuelGameState MEPFOEEGBEA; // 0x1C
    ::System::Boolean MAEJNJNNOCI; // 0x20
    ::System::Boolean PAKNNEFOEON; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPJPKIJGGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPJPKIJGGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLPJPKIJGGF) == 0x28, "MLPJPKIJGGF size mismatch");
static_assert(offsetof(MLPJPKIJGGF, BFLLJJBHLDF) == 0x10, "MLPJPKIJGGF.BFLLJJBHLDF offset mismatch");
static_assert(offsetof(MLPJPKIJGGF, IAKDNNCLGAN) == 0x18, "MLPJPKIJGGF.IAKDNNCLGAN offset mismatch");
static_assert(offsetof(MLPJPKIJGGF, MEPFOEEGBEA) == 0x1C, "MLPJPKIJGGF.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(MLPJPKIJGGF, MAEJNJNNOCI) == 0x20, "MLPJPKIJGGF.MAEJNJNNOCI offset mismatch");
static_assert(offsetof(MLPJPKIJGGF, PAKNNEFOEON) == 0x21, "MLPJPKIJGGF.PAKNNEFOEON offset mismatch");
UNITYSDK_DIAG_POP
