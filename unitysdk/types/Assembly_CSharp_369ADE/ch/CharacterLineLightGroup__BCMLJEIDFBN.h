#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CHARACTERLINELIGHTGROUP_BCMLJEIDFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xF31A990)

namespace offsets {
struct CharacterLineLightGroup__BCMLJEIDFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49339u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGGEBBDBPLC = 0x10u;
    static constexpr ::std::size_t kField_LHLDIPIMOML = 0x18u;
    static constexpr ::std::size_t kField_EDGBMAMBBNM = 0x24u;
    static constexpr ::std::size_t kField_BNAIPPHEIJO = 0x30u;
    static constexpr ::std::size_t kField_FKMABDEDNHO = 0x40u;
    static constexpr ::std::size_t kField_OAIEPPNKEHA = 0x44u;
    static constexpr ::std::size_t kField_KHOECFJFKIB = 0x50u;
    static constexpr ::std::size_t kField_BCLLNPOPCIM = 0x5Cu;
    static constexpr ::std::size_t kField_CBAOEKFNHLH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31A990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLineLightGroup__BCMLJEIDFBN_TypeDefinitionIndex = 49339u;
#pragma pack(push, 1)
class CharacterLineLightGroup__BCMLJEIDFBN : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* NGGEBBDBPLC; // 0x10
    ::UnityEngine::Vector3 LHLDIPIMOML; // 0x18
    ::UnityEngine::Vector3 EDGBMAMBBNM; // 0x24
    ::UnityEngine::Color BNAIPPHEIJO; // 0x30
    ::System::Int32 FKMABDEDNHO; // 0x40
    ::UnityEngine::Vector3 OAIEPPNKEHA; // 0x44
    ::UnityEngine::Vector3 KHOECFJFKIB; // 0x50
    ::System::Single BCLLNPOPCIM; // 0x5C
    ::System::Int32 CBAOEKFNHLH; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_BCMLJEIDFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_BCMLJEIDFBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLineLightGroup__BCMLJEIDFBN) == 0x68, "CharacterLineLightGroup__BCMLJEIDFBN size mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, NGGEBBDBPLC) == 0x10, "CharacterLineLightGroup__BCMLJEIDFBN.NGGEBBDBPLC offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, LHLDIPIMOML) == 0x18, "CharacterLineLightGroup__BCMLJEIDFBN.LHLDIPIMOML offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, EDGBMAMBBNM) == 0x24, "CharacterLineLightGroup__BCMLJEIDFBN.EDGBMAMBBNM offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, BNAIPPHEIJO) == 0x30, "CharacterLineLightGroup__BCMLJEIDFBN.BNAIPPHEIJO offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, FKMABDEDNHO) == 0x40, "CharacterLineLightGroup__BCMLJEIDFBN.FKMABDEDNHO offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, OAIEPPNKEHA) == 0x44, "CharacterLineLightGroup__BCMLJEIDFBN.OAIEPPNKEHA offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, KHOECFJFKIB) == 0x50, "CharacterLineLightGroup__BCMLJEIDFBN.KHOECFJFKIB offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, BCLLNPOPCIM) == 0x5C, "CharacterLineLightGroup__BCMLJEIDFBN.BCLLNPOPCIM offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__BCMLJEIDFBN, CBAOEKFNHLH) == 0x60, "CharacterLineLightGroup__BCMLJEIDFBN.CBAOEKFNHLH offset mismatch");
UNITYSDK_DIAG_POP
