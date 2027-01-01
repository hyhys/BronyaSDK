#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ho/HoverKind.h"

#define PMMOPDECJAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA16B60)

namespace offsets {
struct PMMOPDECJAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAPIKEEGEPA = 0x10u;
    static constexpr ::std::size_t kField_KHNINHBIKLE = 0x14u;
    static constexpr ::std::size_t kField_BHEPDKPEPNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA16B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMMOPDECJAJ_TypeDefinitionIndex = 45435u;
#pragma pack(push, 1)
class PMMOPDECJAJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::HoverKind KAPIKEEGEPA; // 0x10
    ::System::UInt32 KHNINHBIKLE; // 0x14
    ::System::Boolean BHEPDKPEPNO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA16B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMOPDECJAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMOPDECJAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMMOPDECJAJ) == 0x20, "PMMOPDECJAJ size mismatch");
static_assert(offsetof(PMMOPDECJAJ, KAPIKEEGEPA) == 0x10, "PMMOPDECJAJ.KAPIKEEGEPA offset mismatch");
static_assert(offsetof(PMMOPDECJAJ, KHNINHBIKLE) == 0x14, "PMMOPDECJAJ.KHNINHBIKLE offset mismatch");
static_assert(offsetof(PMMOPDECJAJ, BHEPDKPEPNO) == 0x18, "PMMOPDECJAJ.BHEPDKPEPNO offset mismatch");
UNITYSDK_DIAG_POP
