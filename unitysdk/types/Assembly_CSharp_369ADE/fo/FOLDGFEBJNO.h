#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOLDGFEBJNO_CTOR_OFFSET UNITYSDK_OFFSET(0x17321DB0)

namespace offsets {
struct FOLDGFEBJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x10u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17321DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOLDGFEBJNO_TypeDefinitionIndex = 56611u;
#pragma pack(push, 1)
class FOLDGFEBJNO : public ::Il2CppObject {
public:
    ::System::UInt32 AAGKEBFHLMC; // 0x10
    ::System::UInt32 JIDLKIHJLFL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17321DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLDGFEBJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLDGFEBJNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOLDGFEBJNO) == 0x18, "FOLDGFEBJNO size mismatch");
static_assert(offsetof(FOLDGFEBJNO, AAGKEBFHLMC) == 0x10, "FOLDGFEBJNO.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FOLDGFEBJNO, JIDLKIHJLFL) == 0x14, "FOLDGFEBJNO.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
