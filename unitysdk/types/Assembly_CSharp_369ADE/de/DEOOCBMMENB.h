#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEOOCBMMENB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0C800)
#define DEOOCBMMENB_NABPOPAJGOP_OFFSET UNITYSDK_OFFSET(0xFE0C790)

namespace offsets {
struct DEOOCBMMENB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64621u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMNKIBBODCM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0C800u;
    static constexpr ::std::uintptr_t kRva_NABPOPAJGOP = 0xFE0C790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEOOCBMMENB_TypeDefinitionIndex = 64621u;
#pragma pack(push, 1)
class DEOOCBMMENB : public ::Il2CppObject {
public:
    ::FACKCCJFLKM* AMNKIBBODCM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOOCBMMENB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOOCBMMENB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NABPOPAJGOP = ::System::Void (*)(void*, ::AIFHJBBDKDC*, const ::MethodInfo*);
    struct Hook_NABPOPAJGOP { static constexpr ::std::uintptr_t rva = 0xFE0C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABPOPAJGOP"; using Fn = Fn_NABPOPAJGOP; };
    ::System::Void NABPOPAJGOP(::AIFHJBBDKDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOOCBMMENB_NABPOPAJGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOOCBMMENB_NABPOPAJGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEOOCBMMENB) == 0x18, "DEOOCBMMENB size mismatch");
static_assert(offsetof(DEOOCBMMENB, AMNKIBBODCM) == 0x10, "DEOOCBMMENB.AMNKIBBODCM offset mismatch");
UNITYSDK_DIAG_POP
