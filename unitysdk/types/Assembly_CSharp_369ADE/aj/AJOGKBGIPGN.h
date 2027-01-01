#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJOGKBGIPGN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14E20)

namespace offsets {
struct AJOGKBGIPGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58791u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJPIILDPMF = 0x10u;
    static constexpr ::std::size_t kField_BNCNCFMAMIG = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D14E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOGKBGIPGN_TypeDefinitionIndex = 58791u;
#pragma pack(push, 1)
class AJOGKBGIPGN : public ::Il2CppObject {
public:
    ::System::String* MGJPIILDPMF; // 0x10
    ::Il2CppList<::BCLNOMLHKEI*>* BNCNCFMAMIG; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D14E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOGKBGIPGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOGKBGIPGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOGKBGIPGN) == 0x28, "AJOGKBGIPGN size mismatch");
static_assert(offsetof(AJOGKBGIPGN, MGJPIILDPMF) == 0x10, "AJOGKBGIPGN.MGJPIILDPMF offset mismatch");
static_assert(offsetof(AJOGKBGIPGN, BNCNCFMAMIG) == 0x18, "AJOGKBGIPGN.BNCNCFMAMIG offset mismatch");
static_assert(offsetof(AJOGKBGIPGN, GGKGFABFGFE) == 0x20, "AJOGKBGIPGN.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
