#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKJDELLNPBK_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2ED60)

namespace offsets {
struct AKJDELLNPBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50905u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLOLJCGMLAE = 0x10u;
    static constexpr ::std::size_t kField_DFDECMOCBHM = 0x18u;
    static constexpr ::std::size_t kField_HIMDGIKDMHP = 0x20u;
    static constexpr ::std::size_t kField_IGEKBHHGDPP = 0x28u;
    static constexpr ::std::size_t kField_EBIIKKFIHNG = 0x30u;
    static constexpr ::std::size_t kField_IAMCIOFMEKK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2ED60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJDELLNPBK_TypeDefinitionIndex = 50905u;
#pragma pack(push, 1)
class AKJDELLNPBK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPGTools::AudioRecordingAnnotator::AudioNode*>* LLOLJCGMLAE; // 0x10
    ::System::String* DFDECMOCBHM; // 0x18
    ::Il2CppList<::RPGTools::AudioRecordingAnnotator::Segment*>* HIMDGIKDMHP; // 0x20
    ::System::String* IGEKBHHGDPP; // 0x28
    ::System::UInt32 EBIIKKFIHNG; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Double IAMCIOFMEKK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJDELLNPBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJDELLNPBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJDELLNPBK) == 0x40, "AKJDELLNPBK size mismatch");
static_assert(offsetof(AKJDELLNPBK, LLOLJCGMLAE) == 0x10, "AKJDELLNPBK.LLOLJCGMLAE offset mismatch");
static_assert(offsetof(AKJDELLNPBK, DFDECMOCBHM) == 0x18, "AKJDELLNPBK.DFDECMOCBHM offset mismatch");
static_assert(offsetof(AKJDELLNPBK, HIMDGIKDMHP) == 0x20, "AKJDELLNPBK.HIMDGIKDMHP offset mismatch");
static_assert(offsetof(AKJDELLNPBK, IGEKBHHGDPP) == 0x28, "AKJDELLNPBK.IGEKBHHGDPP offset mismatch");
static_assert(offsetof(AKJDELLNPBK, EBIIKKFIHNG) == 0x30, "AKJDELLNPBK.EBIIKKFIHNG offset mismatch");
static_assert(offsetof(AKJDELLNPBK, IAMCIOFMEKK) == 0x38, "AKJDELLNPBK.IAMCIOFMEKK offset mismatch");
UNITYSDK_DIAG_POP
