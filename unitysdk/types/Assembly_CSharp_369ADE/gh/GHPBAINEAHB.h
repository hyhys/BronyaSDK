#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define GHPBAINEAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x174BD130)

namespace offsets {
struct GHPBAINEAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57484u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFPJGBINDPF = 0x10u;
    static constexpr ::std::size_t kField_NLFBIDPPAGI = 0x18u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x20u;
    static constexpr ::std::size_t kField_ENFJEAOIJPJ = 0x21u;
    static constexpr ::std::size_t kField_KKAMKIKHBIM = 0x24u;
    static constexpr ::std::size_t kField_JDGGPLGOPEF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BD130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHPBAINEAHB_TypeDefinitionIndex = 57484u;
#pragma pack(push, 1)
class GHPBAINEAHB : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* HFPJGBINDPF; // 0x10
    ::Il2CppList<::UnityEngine::Vector2Int>* NLFBIDPPAGI; // 0x18
    ::System::Boolean MOKNCFJICIC; // 0x20
    ::System::Boolean ENFJEAOIJPJ; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::UnityEngine::Vector2Int KKAMKIKHBIM; // 0x24
    ::UnityEngine::Vector2Int JDGGPLGOPEF; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHPBAINEAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHPBAINEAHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHPBAINEAHB) == 0x38, "GHPBAINEAHB size mismatch");
static_assert(offsetof(GHPBAINEAHB, HFPJGBINDPF) == 0x10, "GHPBAINEAHB.HFPJGBINDPF offset mismatch");
static_assert(offsetof(GHPBAINEAHB, NLFBIDPPAGI) == 0x18, "GHPBAINEAHB.NLFBIDPPAGI offset mismatch");
static_assert(offsetof(GHPBAINEAHB, MOKNCFJICIC) == 0x20, "GHPBAINEAHB.MOKNCFJICIC offset mismatch");
static_assert(offsetof(GHPBAINEAHB, ENFJEAOIJPJ) == 0x21, "GHPBAINEAHB.ENFJEAOIJPJ offset mismatch");
static_assert(offsetof(GHPBAINEAHB, KKAMKIKHBIM) == 0x24, "GHPBAINEAHB.KKAMKIKHBIM offset mismatch");
static_assert(offsetof(GHPBAINEAHB, JDGGPLGOPEF) == 0x2C, "GHPBAINEAHB.JDGGPLGOPEF offset mismatch");
UNITYSDK_DIAG_POP
