#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCCPKKBGMAK_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E1870)
#define CCCPKKBGMAK_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xD7E1900)

namespace offsets {
struct CCCPKKBGMAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78350u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFGOELKDBAF = 0x10u;
    static constexpr ::std::size_t kField_MNNCCGEEKGA = 0x18u;
    static constexpr ::std::size_t kField_NBKMFHFDNOJ = 0x20u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x28u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E1870u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0xD7E1900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCCPKKBGMAK_TypeDefinitionIndex = 78350u;
#pragma pack(push, 1)
class CCCPKKBGMAK : public ::Il2CppObject {
public:
    ::NGLADGNHAML* DFGOELKDBAF; // 0x10
    ::GJIPEHCDIBP* MNNCCGEEKGA; // 0x18
    ::HJEGNHEENDL* NBKMFHFDNOJ; // 0x20
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x28
    ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* MPFFGNPIDOA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCPKKBGMAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCPKKBGMAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertPictureGuidePageViewModel*, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0xD7E1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertPictureGuidePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCPKKBGMAK_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertPictureGuidePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCPKKBGMAK_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCCPKKBGMAK) == 0x38, "CCCPKKBGMAK size mismatch");
static_assert(offsetof(CCCPKKBGMAK, DFGOELKDBAF) == 0x10, "CCCPKKBGMAK.DFGOELKDBAF offset mismatch");
static_assert(offsetof(CCCPKKBGMAK, MNNCCGEEKGA) == 0x18, "CCCPKKBGMAK.MNNCCGEEKGA offset mismatch");
static_assert(offsetof(CCCPKKBGMAK, NBKMFHFDNOJ) == 0x20, "CCCPKKBGMAK.NBKMFHFDNOJ offset mismatch");
static_assert(offsetof(CCCPKKBGMAK, GCFHKJJNIFH) == 0x28, "CCCPKKBGMAK.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(CCCPKKBGMAK, MPFFGNPIDOA) == 0x30, "CCCPKKBGMAK.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
