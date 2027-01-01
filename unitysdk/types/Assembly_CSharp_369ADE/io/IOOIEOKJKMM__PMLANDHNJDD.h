#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOOIEOKJKMM_PMLANDHNJDD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF20700)

namespace offsets {
struct IOOIEOKJKMM__PMLANDHNJDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63516u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLKMPGABMCJ = 0x10u;
    static constexpr ::std::size_t kField_PKOEDEOHADB = 0x18u;
    static constexpr ::std::size_t kField_MDPHGOBONBG = 0x20u;
    static constexpr ::std::size_t kField_LCJPCLCCOHB = 0x28u;
    static constexpr ::std::size_t kField_ONIHDHHBPDC = 0x30u;
    static constexpr ::std::size_t kField_ABPPIHPNGOA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF20700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOIEOKJKMM__PMLANDHNJDD_TypeDefinitionIndex = 63516u;
#pragma pack(push, 1)
class IOOIEOKJKMM__PMLANDHNJDD : public ::Il2CppObject {
public:
    ::OEIPKOKBJCH* FLKMPGABMCJ; // 0x10
    ::Il2CppObject* PKOEDEOHADB; // 0x18
    ::System::Net::HttpWebRequest* MDPHGOBONBG; // 0x20
    ::System::Net::WebResponse* LCJPCLCCOHB; // 0x28
    ::Il2CppArray<::System::Byte>* ONIHDHHBPDC; // 0x30
    ::System::UInt32 ABPPIHPNGOA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF20700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_PMLANDHNJDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_PMLANDHNJDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOIEOKJKMM__PMLANDHNJDD) == 0x40, "IOOIEOKJKMM__PMLANDHNJDD size mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, FLKMPGABMCJ) == 0x10, "IOOIEOKJKMM__PMLANDHNJDD.FLKMPGABMCJ offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, PKOEDEOHADB) == 0x18, "IOOIEOKJKMM__PMLANDHNJDD.PKOEDEOHADB offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, MDPHGOBONBG) == 0x20, "IOOIEOKJKMM__PMLANDHNJDD.MDPHGOBONBG offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, LCJPCLCCOHB) == 0x28, "IOOIEOKJKMM__PMLANDHNJDD.LCJPCLCCOHB offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, ONIHDHHBPDC) == 0x30, "IOOIEOKJKMM__PMLANDHNJDD.ONIHDHHBPDC offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__PMLANDHNJDD, ABPPIHPNGOA) == 0x38, "IOOIEOKJKMM__PMLANDHNJDD.ABPPIHPNGOA offset mismatch");
UNITYSDK_DIAG_POP
