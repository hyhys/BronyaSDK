#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELMKJJKJNAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F35F10)

namespace offsets {
struct ELMKJJKJNAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61444u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x10u;
    static constexpr ::std::size_t kField_LDPJEFIPKHO = 0x14u;
    static constexpr ::std::size_t kField_APHOHPFADAP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F35F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELMKJJKJNAJ_TypeDefinitionIndex = 61444u;
#pragma pack(push, 1)
class ELMKJJKJNAJ : public ::Il2CppObject {
public:
    ::System::Int32 KBAPBCNJHDB; // 0x10
    ::System::Boolean LDPJEFIPKHO; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 APHOHPFADAP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F35F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMKJJKJNAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMKJJKJNAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELMKJJKJNAJ) == 0x20, "ELMKJJKJNAJ size mismatch");
static_assert(offsetof(ELMKJJKJNAJ, KBAPBCNJHDB) == 0x10, "ELMKJJKJNAJ.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(ELMKJJKJNAJ, LDPJEFIPKHO) == 0x14, "ELMKJJKJNAJ.LDPJEFIPKHO offset mismatch");
static_assert(offsetof(ELMKJJKJNAJ, APHOHPFADAP) == 0x18, "ELMKJJKJNAJ.APHOHPFADAP offset mismatch");
UNITYSDK_DIAG_POP
