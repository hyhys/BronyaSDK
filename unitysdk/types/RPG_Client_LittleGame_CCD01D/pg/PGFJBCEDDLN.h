#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGFJBCEDDLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06120)

namespace offsets {
struct PGFJBCEDDLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43594u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPCOFGEEBIP = 0x10u;
    static constexpr ::std::size_t kField_AADAFGFFODK = 0x18u;
    static constexpr ::std::size_t kField_DDEPKGPNDEA = 0x20u;
    static constexpr ::std::size_t kField_BHKEBNJFACD = 0x24u;
    static constexpr ::std::size_t kField_GOHPCPGPIFB = 0x28u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x2Cu;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA06120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGFJBCEDDLN_TypeDefinitionIndex = 43594u;
#pragma pack(push, 1)
class PGFJBCEDDLN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* LPCOFGEEBIP; // 0x10
    ::System::String* AADAFGFFODK; // 0x18
    ::System::Int32 DDEPKGPNDEA; // 0x20
    ::System::Int32 BHKEBNJFACD; // 0x24
    ::System::Int32 GOHPCPGPIFB; // 0x28
    ::System::UInt32 BOKJJKFCFME; // 0x2C
    ::System::UInt32 NALMBOOCCIN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA06120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFJBCEDDLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFJBCEDDLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGFJBCEDDLN) == 0x38, "PGFJBCEDDLN size mismatch");
static_assert(offsetof(PGFJBCEDDLN, LPCOFGEEBIP) == 0x10, "PGFJBCEDDLN.LPCOFGEEBIP offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, AADAFGFFODK) == 0x18, "PGFJBCEDDLN.AADAFGFFODK offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, DDEPKGPNDEA) == 0x20, "PGFJBCEDDLN.DDEPKGPNDEA offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, BHKEBNJFACD) == 0x24, "PGFJBCEDDLN.BHKEBNJFACD offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, GOHPCPGPIFB) == 0x28, "PGFJBCEDDLN.GOHPCPGPIFB offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, BOKJJKFCFME) == 0x2C, "PGFJBCEDDLN.BOKJJKFCFME offset mismatch");
static_assert(offsetof(PGFJBCEDDLN, NALMBOOCCIN) == 0x30, "PGFJBCEDDLN.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
