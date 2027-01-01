#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APKJLMDEMLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E566F10)

namespace offsets {
struct APKJLMDEMLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBJFLDLDMCB = 0x10u;
    static constexpr ::std::size_t kField_OMADDHALHOG = 0x18u;
    static constexpr ::std::size_t kField_EINPKKAILBN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E566F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APKJLMDEMLI_TypeDefinitionIndex = 38884u;
#pragma pack(push, 1)
class APKJLMDEMLI : public ::Il2CppObject {
public:
    ::Il2CppObject* MBJFLDLDMCB; // 0x10
    ::System::Int32 OMADDHALHOG; // 0x18
    ::System::Int32 EINPKKAILBN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E566F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKJLMDEMLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKJLMDEMLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APKJLMDEMLI) == 0x20, "APKJLMDEMLI size mismatch");
static_assert(offsetof(APKJLMDEMLI, MBJFLDLDMCB) == 0x10, "APKJLMDEMLI.MBJFLDLDMCB offset mismatch");
static_assert(offsetof(APKJLMDEMLI, OMADDHALHOG) == 0x18, "APKJLMDEMLI.OMADDHALHOG offset mismatch");
static_assert(offsetof(APKJLMDEMLI, EINPKKAILBN) == 0x1C, "APKJLMDEMLI.EINPKKAILBN offset mismatch");
UNITYSDK_DIAG_POP
