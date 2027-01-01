#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODPLKJACKB_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A590)

namespace offsets {
struct CODPLKJACKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataList = 0x10u;
    static constexpr ::std::size_t kField_Version = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CODPLKJACKB_TypeDefinitionIndex = 67495u;
#pragma pack(push, 1)
class CODPLKJACKB : public ::Il2CppObject {
public:
    using GOMEKBDCGNO = ::CODPLKJACKB__GOMEKBDCGNO;
    using ALIMMBADMEE = ::CODPLKJACKB__ALIMMBADMEE;
    using CKAHOBCMLFB = ::CODPLKJACKB__CKAHOBCMLFB;
    ::Il2CppArray<::CODPLKJACKB__CKAHOBCMLFB*>* DataList; // 0x10
    ::System::UInt32 Version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODPLKJACKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODPLKJACKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CODPLKJACKB) == 0x20, "CODPLKJACKB size mismatch");
static_assert(offsetof(CODPLKJACKB, DataList) == 0x10, "CODPLKJACKB.DataList offset mismatch");
static_assert(offsetof(CODPLKJACKB, Version) == 0x18, "CODPLKJACKB.Version offset mismatch");
UNITYSDK_DIAG_POP
