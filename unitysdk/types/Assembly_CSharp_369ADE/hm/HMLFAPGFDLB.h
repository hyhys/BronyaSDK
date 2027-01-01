#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HMLFAPGFDLB_CTOR_OFFSET UNITYSDK_OFFSET(0x17863440)

namespace offsets {
struct HMLFAPGFDLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74565u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAJHJAJNFGC = 0x10u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x18u;
    static constexpr ::std::size_t kField_HLHLJLDBKOI = 0x28u;
    static constexpr ::std::size_t kField_DFKJCMCDMEI = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17863440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLFAPGFDLB_TypeDefinitionIndex = 74565u;
#pragma pack(push, 1)
class HMLFAPGFDLB : public ::Il2CppObject {
public:
    ::System::String* LAJHJAJNFGC; // 0x10
    ::RPG::Client::TextID NMMKDFFHOLL; // 0x18
    ::System::Boolean HLHLJLDBKOI; // 0x28
    ::System::Boolean DFKJCMCDMEI; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17863440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLFAPGFDLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLFAPGFDLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLFAPGFDLB) == 0x30, "HMLFAPGFDLB size mismatch");
static_assert(offsetof(HMLFAPGFDLB, LAJHJAJNFGC) == 0x10, "HMLFAPGFDLB.LAJHJAJNFGC offset mismatch");
static_assert(offsetof(HMLFAPGFDLB, NMMKDFFHOLL) == 0x18, "HMLFAPGFDLB.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(HMLFAPGFDLB, HLHLJLDBKOI) == 0x28, "HMLFAPGFDLB.HLHLJLDBKOI offset mismatch");
static_assert(offsetof(HMLFAPGFDLB, DFKJCMCDMEI) == 0x29, "HMLFAPGFDLB.DFKJCMCDMEI offset mismatch");
UNITYSDK_DIAG_POP
