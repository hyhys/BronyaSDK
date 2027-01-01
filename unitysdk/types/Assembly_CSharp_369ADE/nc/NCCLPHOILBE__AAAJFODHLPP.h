#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCCLPHOILBE_AAAJFODHLPP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB69940)

namespace offsets {
struct NCCLPHOILBE__AAAJFODHLPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJIGFPPJDKC = 0x10u;
    static constexpr ::std::size_t kField_GCIOLHOHLIJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB69940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCLPHOILBE__AAAJFODHLPP_TypeDefinitionIndex = 74794u;
#pragma pack(push, 1)
class NCCLPHOILBE__AAAJFODHLPP : public ::Il2CppObject {
public:
    ::CMJDEKHCHGA* LJIGFPPJDKC; // 0x10
    ::System::Boolean GCIOLHOHLIJ; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB69940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_AAAJFODHLPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_AAAJFODHLPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCLPHOILBE__AAAJFODHLPP) == 0x20, "NCCLPHOILBE__AAAJFODHLPP size mismatch");
static_assert(offsetof(NCCLPHOILBE__AAAJFODHLPP, LJIGFPPJDKC) == 0x10, "NCCLPHOILBE__AAAJFODHLPP.LJIGFPPJDKC offset mismatch");
static_assert(offsetof(NCCLPHOILBE__AAAJFODHLPP, GCIOLHOHLIJ) == 0x18, "NCCLPHOILBE__AAAJFODHLPP.GCIOLHOHLIJ offset mismatch");
UNITYSDK_DIAG_POP
