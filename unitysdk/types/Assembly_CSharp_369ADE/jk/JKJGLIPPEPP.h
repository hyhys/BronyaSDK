#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimeToastType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JKJGLIPPEPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC134050)

namespace offsets {
struct JKJGLIPPEPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75357u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAJHJAJNFGC = 0x10u;
    static constexpr ::std::size_t kField_HLHLJLDBKOI = 0x18u;
    static constexpr ::std::size_t kField_FOCIKDIKBGK = 0x1Cu;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC134050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKJGLIPPEPP_TypeDefinitionIndex = 75357u;
#pragma pack(push, 1)
class JKJGLIPPEPP : public ::Il2CppObject {
public:
    ::System::String* LAJHJAJNFGC; // 0x10
    ::System::Boolean HLHLJLDBKOI; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::FeverTimeToastType FOCIKDIKBGK; // 0x1C
    ::RPG::Client::TextID NMMKDFFHOLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC134050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJGLIPPEPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJGLIPPEPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKJGLIPPEPP) == 0x30, "JKJGLIPPEPP size mismatch");
static_assert(offsetof(JKJGLIPPEPP, LAJHJAJNFGC) == 0x10, "JKJGLIPPEPP.LAJHJAJNFGC offset mismatch");
static_assert(offsetof(JKJGLIPPEPP, HLHLJLDBKOI) == 0x18, "JKJGLIPPEPP.HLHLJLDBKOI offset mismatch");
static_assert(offsetof(JKJGLIPPEPP, FOCIKDIKBGK) == 0x1C, "JKJGLIPPEPP.FOCIKDIKBGK offset mismatch");
static_assert(offsetof(JKJGLIPPEPP, NMMKDFFHOLL) == 0x20, "JKJGLIPPEPP.NMMKDFFHOLL offset mismatch");
UNITYSDK_DIAG_POP
