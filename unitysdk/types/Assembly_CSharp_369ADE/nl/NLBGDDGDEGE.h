#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLBGDDGDEGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCF6F00)
#define NLBGDDGDEGE_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xCCF6F80)

namespace offsets {
struct NLBGDDGDEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78351u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAIBNHJHJIO = 0x10u;
    static constexpr ::std::size_t kField_NAOOPJJJDJL = 0x18u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCF6F00u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0xCCF6F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLBGDDGDEGE_TypeDefinitionIndex = 78351u;
#pragma pack(push, 1)
class NLBGDDGDEGE : public ::Il2CppObject {
public:
    ::CIIBMCPDOEG* JAIBNHJHJIO; // 0x10
    ::OLKIGNMJDMA* NAOOPJJJDJL; // 0x18
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCF6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBGDDGDEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBGDDGDEGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertUpgradeViewModel*, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0xCCF6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertUpgradeViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBGDDGDEGE_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertUpgradeViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBGDDGDEGE_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLBGDDGDEGE) == 0x28, "NLBGDDGDEGE size mismatch");
static_assert(offsetof(NLBGDDGDEGE, JAIBNHJHJIO) == 0x10, "NLBGDDGDEGE.JAIBNHJHJIO offset mismatch");
static_assert(offsetof(NLBGDDGDEGE, NAOOPJJJDJL) == 0x18, "NLBGDDGDEGE.NAOOPJJJDJL offset mismatch");
static_assert(offsetof(NLBGDDGDEGE, GCFHKJJNIFH) == 0x20, "NLBGDDGDEGE.GCFHKJJNIFH offset mismatch");
UNITYSDK_DIAG_POP
