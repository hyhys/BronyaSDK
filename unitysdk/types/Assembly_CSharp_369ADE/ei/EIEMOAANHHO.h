#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEMOAANHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4E90)

namespace offsets {
struct EIEMOAANHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63639u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHFIFEGLDEC = 0x10u;
    static constexpr ::std::size_t kField_BFHFGLBKHDH = 0x18u;
    static constexpr ::std::size_t kField_PHJMDBNHNBH = 0x20u;
    static constexpr ::std::size_t kField_NJIAFHIPAFO = 0x28u;
    static constexpr ::std::size_t kField_OHIPGNMJDGG = 0x30u;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x38u;
    static constexpr ::std::size_t kField_JEGAGKHJACD = 0x40u;
    static constexpr ::std::size_t kField_ENENJJENNOL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEMOAANHHO_TypeDefinitionIndex = 63639u;
#pragma pack(push, 1)
class EIEMOAANHHO : public ::Il2CppObject {
public:
    ::System::String* JHFIFEGLDEC; // 0x10
    ::System::String* BFHFGLBKHDH; // 0x18
    ::System::String* PHJMDBNHNBH; // 0x20
    ::System::String* NJIAFHIPAFO; // 0x28
    ::GHFNPKEGLGN* OHIPGNMJDGG; // 0x30
    ::System::String* AABNPBGMOFN; // 0x38
    ::Il2CppList<::System::String*>* JEGAGKHJACD; // 0x40
    ::std::uint8_t ENENJJENNOL[0x2]; // 0x48 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEMOAANHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEMOAANHHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEMOAANHHO) == 0x50, "EIEMOAANHHO size mismatch");
static_assert(offsetof(EIEMOAANHHO, JHFIFEGLDEC) == 0x10, "EIEMOAANHHO.JHFIFEGLDEC offset mismatch");
static_assert(offsetof(EIEMOAANHHO, BFHFGLBKHDH) == 0x18, "EIEMOAANHHO.BFHFGLBKHDH offset mismatch");
static_assert(offsetof(EIEMOAANHHO, PHJMDBNHNBH) == 0x20, "EIEMOAANHHO.PHJMDBNHNBH offset mismatch");
static_assert(offsetof(EIEMOAANHHO, NJIAFHIPAFO) == 0x28, "EIEMOAANHHO.NJIAFHIPAFO offset mismatch");
static_assert(offsetof(EIEMOAANHHO, OHIPGNMJDGG) == 0x30, "EIEMOAANHHO.OHIPGNMJDGG offset mismatch");
static_assert(offsetof(EIEMOAANHHO, AABNPBGMOFN) == 0x38, "EIEMOAANHHO.AABNPBGMOFN offset mismatch");
static_assert(offsetof(EIEMOAANHHO, JEGAGKHJACD) == 0x40, "EIEMOAANHHO.JEGAGKHJACD offset mismatch");
static_assert(offsetof(EIEMOAANHHO, ENENJJENNOL) == 0x48, "EIEMOAANHHO.ENENJJENNOL offset mismatch");
UNITYSDK_DIAG_POP
