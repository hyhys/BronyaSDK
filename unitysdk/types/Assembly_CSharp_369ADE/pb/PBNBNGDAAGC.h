#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBNBNGDAAGC_CTOR_OFFSET UNITYSDK_OFFSET(0xD109690)

namespace offsets {
struct PBNBNGDAAGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67522u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Datas = 0x10u;
    static constexpr ::std::size_t kField_Version = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD109690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBNBNGDAAGC_TypeDefinitionIndex = 67522u;
#pragma pack(push, 1)
class PBNBNGDAAGC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::CCGFCHPPIDH*>* Datas; // 0x10
    ::System::Int32 Version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD109690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNBNGDAAGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNBNGDAAGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBNBNGDAAGC) == 0x20, "PBNBNGDAAGC size mismatch");
static_assert(offsetof(PBNBNGDAAGC, Datas) == 0x10, "PBNBNGDAAGC.Datas offset mismatch");
static_assert(offsetof(PBNBNGDAAGC, Version) == 0x18, "PBNBNGDAAGC.Version offset mismatch");
UNITYSDK_DIAG_POP
