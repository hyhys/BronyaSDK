#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFOAEBGJJJG_FONJJHPJIIE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE28F50)
#define DFOAEBGJJJG_FONJJHPJIIE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xFE297F0)

namespace offsets {
struct DFOAEBGJJJG__FONJJHPJIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80294u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDNHCODKFKJ = 0x10u;
    static constexpr ::std::size_t kField_CPPHAKMCBLI = 0x18u;
    static constexpr ::std::size_t kField_KLJCLIKJGCC = 0x20u;
    static constexpr ::std::size_t kField_AHMFFJBDHLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE28F50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xFE297F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFOAEBGJJJG__FONJJHPJIIE_TypeDefinitionIndex = 80294u;
#pragma pack(push, 1)
class DFOAEBGJJJG__FONJJHPJIIE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* KDNHCODKFKJ; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* CPPHAKMCBLI; // 0x18
    ::Il2CppObject* KLJCLIKJGCC; // 0x20
    ::System::Boolean AHMFFJBDHLL; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE28F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_FONJJHPJIIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_FONJJHPJIIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xFE297F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOAEBGJJJG_FONJJHPJIIE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOAEBGJJJG_FONJJHPJIIE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFOAEBGJJJG__FONJJHPJIIE) == 0x30, "DFOAEBGJJJG__FONJJHPJIIE size mismatch");
static_assert(offsetof(DFOAEBGJJJG__FONJJHPJIIE, KDNHCODKFKJ) == 0x10, "DFOAEBGJJJG__FONJJHPJIIE.KDNHCODKFKJ offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__FONJJHPJIIE, CPPHAKMCBLI) == 0x18, "DFOAEBGJJJG__FONJJHPJIIE.CPPHAKMCBLI offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__FONJJHPJIIE, KLJCLIKJGCC) == 0x20, "DFOAEBGJJJG__FONJJHPJIIE.KLJCLIKJGCC offset mismatch");
static_assert(offsetof(DFOAEBGJJJG__FONJJHPJIIE, AHMFFJBDHLL) == 0x28, "DFOAEBGJJJG__FONJJHPJIIE.AHMFFJBDHLL offset mismatch");
UNITYSDK_DIAG_POP
