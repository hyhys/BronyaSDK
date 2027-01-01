#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/co/ComicDessertDropZoneKind.h"

#define FNABCPPIKPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5090)

namespace offsets {
struct FNABCPPIKPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45424u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAHMKAEHDBN = 0x10u;
    static constexpr ::std::size_t kField_FKMIHGNFIPH = 0x14u;
    static constexpr ::std::size_t kField_KJNNGFJJOEN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA5090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNABCPPIKPA_TypeDefinitionIndex = 45424u;
#pragma pack(push, 1)
class FNABCPPIKPA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind PAHMKAEHDBN; // 0x10
    ::System::Boolean FKMIHGNFIPH; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 KJNNGFJJOEN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNABCPPIKPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNABCPPIKPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNABCPPIKPA) == 0x20, "FNABCPPIKPA size mismatch");
static_assert(offsetof(FNABCPPIKPA, PAHMKAEHDBN) == 0x10, "FNABCPPIKPA.PAHMKAEHDBN offset mismatch");
static_assert(offsetof(FNABCPPIKPA, FKMIHGNFIPH) == 0x14, "FNABCPPIKPA.FKMIHGNFIPH offset mismatch");
static_assert(offsetof(FNABCPPIKPA, KJNNGFJJOEN) == 0x18, "FNABCPPIKPA.KJNNGFJJOEN offset mismatch");
UNITYSDK_DIAG_POP
