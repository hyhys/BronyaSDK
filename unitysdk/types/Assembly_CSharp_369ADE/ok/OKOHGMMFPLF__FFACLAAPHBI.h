#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKOHGMMFPLF_FFACLAAPHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE8BF0)

namespace offsets {
struct OKOHGMMFPLF__FFACLAAPHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74216u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFALBIAGHEE = 0x10u;
    static constexpr ::std::size_t kField_GJIJLFGEEFC = 0x18u;
    static constexpr ::std::size_t kField_HBDHMCEOMIA = 0x20u;
    static constexpr ::std::size_t kField_EGOMDGLJIGG = 0x28u;
    static constexpr ::std::size_t kField_IKNPEONKANB = 0x30u;
    static constexpr ::std::size_t kField_HNLPIMGCPOP = 0x38u;
    static constexpr ::std::size_t kField_KHPDMOINFOM = 0x40u;
    static constexpr ::std::size_t kField_AHKNHOCAKBG = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE8BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOHGMMFPLF__FFACLAAPHBI_TypeDefinitionIndex = 74216u;
#pragma pack(push, 1)
class OKOHGMMFPLF__FFACLAAPHBI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*>* JFALBIAGHEE; // 0x10
    ::Il2CppObject* GJIJLFGEEFC; // 0x18
    ::Il2CppArray<::UnityEngine::Renderer*>* HBDHMCEOMIA; // 0x20
    ::DEBEAKKOHLN* EGOMDGLJIGG; // 0x28
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppList<::OKOHGMMFPLF__CCHPOPDABDN>*>* IKNPEONKANB; // 0x30
    ::Il2CppList<::KMMGJIFCBHL>* HNLPIMGCPOP; // 0x38
    ::System::Boolean KHPDMOINFOM; // 0x40
    ::System::Boolean AHKNHOCAKBG; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOHGMMFPLF_FFACLAAPHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOHGMMFPLF_FFACLAAPHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOHGMMFPLF__FFACLAAPHBI) == 0x48, "OKOHGMMFPLF__FFACLAAPHBI size mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, JFALBIAGHEE) == 0x10, "OKOHGMMFPLF__FFACLAAPHBI.JFALBIAGHEE offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, GJIJLFGEEFC) == 0x18, "OKOHGMMFPLF__FFACLAAPHBI.GJIJLFGEEFC offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, HBDHMCEOMIA) == 0x20, "OKOHGMMFPLF__FFACLAAPHBI.HBDHMCEOMIA offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, EGOMDGLJIGG) == 0x28, "OKOHGMMFPLF__FFACLAAPHBI.EGOMDGLJIGG offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, IKNPEONKANB) == 0x30, "OKOHGMMFPLF__FFACLAAPHBI.IKNPEONKANB offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, HNLPIMGCPOP) == 0x38, "OKOHGMMFPLF__FFACLAAPHBI.HNLPIMGCPOP offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, KHPDMOINFOM) == 0x40, "OKOHGMMFPLF__FFACLAAPHBI.KHPDMOINFOM offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__FFACLAAPHBI, AHKNHOCAKBG) == 0x41, "OKOHGMMFPLF__FFACLAAPHBI.AHKNHOCAKBG offset mismatch");
UNITYSDK_DIAG_POP
