#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOPMCFANCBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5AF0)

namespace offsets {
struct FOPMCFANCBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44823u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBNAJJMOPMB = 0x10u;
    static constexpr ::std::size_t kField_MABIPJBKNMA = 0x18u;
    static constexpr ::std::size_t kField_BPHFHKHKIBN = 0x20u;
    static constexpr ::std::size_t kField_HAJCDLBPHNG = 0x28u;
    static constexpr ::std::size_t kField_MKBGMKJPLIM = 0x30u;
    static constexpr ::std::size_t kField_FGOAELOIAPF = 0x38u;
    static constexpr ::std::size_t kField_DPDBKFOMMNK = 0x40u;
    static constexpr ::std::size_t kField_OAKEIHCLENN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA5AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOPMCFANCBP_TypeDefinitionIndex = 44823u;
#pragma pack(push, 1)
class FOPMCFANCBP : public ::Il2CppObject {
public:
    ::UnityEngine::Material* FBNAJJMOPMB; // 0x10
    ::Il2CppDictionary<::INMMPMDELKE*, ::Il2CppObject*>* MABIPJBKNMA; // 0x18
    ::Il2CppDictionary<::UnityEngine::MonoBehaviour*, ::DNFFEFPKDPC*>* BPHFHKHKIBN; // 0x20
    ::Il2CppDictionary<::INMMPMDELKE*, ::Il2CppObject*>* HAJCDLBPHNG; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* MKBGMKJPLIM; // 0x30
    ::Il2CppList<::DNFFEFPKDPC*>* FGOAELOIAPF; // 0x38
    ::Il2CppDictionary<::UnityEngine::MonoBehaviour*, ::Il2CppObject*>* DPDBKFOMMNK; // 0x40
    ::System::Int32 OAKEIHCLENN; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOPMCFANCBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOPMCFANCBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOPMCFANCBP) == 0x50, "FOPMCFANCBP size mismatch");
static_assert(offsetof(FOPMCFANCBP, FBNAJJMOPMB) == 0x10, "FOPMCFANCBP.FBNAJJMOPMB offset mismatch");
static_assert(offsetof(FOPMCFANCBP, MABIPJBKNMA) == 0x18, "FOPMCFANCBP.MABIPJBKNMA offset mismatch");
static_assert(offsetof(FOPMCFANCBP, BPHFHKHKIBN) == 0x20, "FOPMCFANCBP.BPHFHKHKIBN offset mismatch");
static_assert(offsetof(FOPMCFANCBP, HAJCDLBPHNG) == 0x28, "FOPMCFANCBP.HAJCDLBPHNG offset mismatch");
static_assert(offsetof(FOPMCFANCBP, MKBGMKJPLIM) == 0x30, "FOPMCFANCBP.MKBGMKJPLIM offset mismatch");
static_assert(offsetof(FOPMCFANCBP, FGOAELOIAPF) == 0x38, "FOPMCFANCBP.FGOAELOIAPF offset mismatch");
static_assert(offsetof(FOPMCFANCBP, DPDBKFOMMNK) == 0x40, "FOPMCFANCBP.DPDBKFOMMNK offset mismatch");
static_assert(offsetof(FOPMCFANCBP, OAKEIHCLENN) == 0x48, "FOPMCFANCBP.OAKEIHCLENN offset mismatch");
UNITYSDK_DIAG_POP
