#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPBKBPHKJJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA17000)

namespace offsets {
struct PPBKBPHKJJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGHCKBHGHFC = 0x10u;
    static constexpr ::std::size_t kField_EDEBKBFGDFM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA17000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPBKBPHKJJD_TypeDefinitionIndex = 44083u;
#pragma pack(push, 1)
class PPBKBPHKJJD : public ::Il2CppObject {
public:
    ::Il2CppList<::KIDPCOMKMKJ*>* GGHCKBHGHFC; // 0x10
    ::Il2CppList<::NMEDAAEMNNP*>* EDEBKBFGDFM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA17000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBKBPHKJJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBKBPHKJJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPBKBPHKJJD) == 0x20, "PPBKBPHKJJD size mismatch");
static_assert(offsetof(PPBKBPHKJJD, GGHCKBHGHFC) == 0x10, "PPBKBPHKJJD.GGHCKBHGHFC offset mismatch");
static_assert(offsetof(PPBKBPHKJJD, EDEBKBFGDFM) == 0x18, "PPBKBPHKJJD.EDEBKBFGDFM offset mismatch");
UNITYSDK_DIAG_POP
