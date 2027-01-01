#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKAMLHJAEAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E981B70)

namespace offsets {
struct NKAMLHJAEAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x10u;
    static constexpr ::std::size_t kField_AOGEBFNDBGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E981B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKAMLHJAEAH_TypeDefinitionIndex = 45415u;
#pragma pack(push, 1)
class NKAMLHJAEAH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* FLBGELFEBCK; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AOGEBFNDBGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E981B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAMLHJAEAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAMLHJAEAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKAMLHJAEAH) == 0x20, "NKAMLHJAEAH size mismatch");
static_assert(offsetof(NKAMLHJAEAH, FLBGELFEBCK) == 0x10, "NKAMLHJAEAH.FLBGELFEBCK offset mismatch");
static_assert(offsetof(NKAMLHJAEAH, AOGEBFNDBGN) == 0x18, "NKAMLHJAEAH.AOGEBFNDBGN offset mismatch");
UNITYSDK_DIAG_POP
