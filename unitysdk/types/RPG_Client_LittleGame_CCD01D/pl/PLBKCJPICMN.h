#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLBKCJPICMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA13D50)

namespace offsets {
struct PLBKCJPICMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44856u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICPLILLKDJJ = 0x10u;
    static constexpr ::std::size_t kField_FLAAIBEJDOI = 0x18u;
    static constexpr ::std::size_t kField_CKHKLEKIFFO = 0x1Cu;
    static constexpr ::std::size_t kField_FNPGLAFFLHO = 0x1Du;
    static constexpr ::std::size_t kField_JIPONFOAAPH = 0x20u;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA13D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLBKCJPICMN_TypeDefinitionIndex = 44856u;
#pragma pack(push, 1)
class PLBKCJPICMN : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* ICPLILLKDJJ; // 0x10
    ::System::Single FLAAIBEJDOI; // 0x18
    ::System::Boolean CKHKLEKIFFO; // 0x1C
    ::System::Boolean FNPGLAFFLHO; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single JIPONFOAAPH; // 0x20
    ::System::Single EIBGEGPABFK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA13D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLBKCJPICMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLBKCJPICMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLBKCJPICMN) == 0x28, "PLBKCJPICMN size mismatch");
static_assert(offsetof(PLBKCJPICMN, ICPLILLKDJJ) == 0x10, "PLBKCJPICMN.ICPLILLKDJJ offset mismatch");
static_assert(offsetof(PLBKCJPICMN, FLAAIBEJDOI) == 0x18, "PLBKCJPICMN.FLAAIBEJDOI offset mismatch");
static_assert(offsetof(PLBKCJPICMN, CKHKLEKIFFO) == 0x1C, "PLBKCJPICMN.CKHKLEKIFFO offset mismatch");
static_assert(offsetof(PLBKCJPICMN, FNPGLAFFLHO) == 0x1D, "PLBKCJPICMN.FNPGLAFFLHO offset mismatch");
static_assert(offsetof(PLBKCJPICMN, JIPONFOAAPH) == 0x20, "PLBKCJPICMN.JIPONFOAAPH offset mismatch");
static_assert(offsetof(PLBKCJPICMN, EIBGEGPABFK) == 0x24, "PLBKCJPICMN.EIBGEGPABFK offset mismatch");
UNITYSDK_DIAG_POP
