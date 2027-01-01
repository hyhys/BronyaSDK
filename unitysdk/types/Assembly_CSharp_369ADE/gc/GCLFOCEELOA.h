#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCLFOCEELOA_CTOR_OFFSET UNITYSDK_OFFSET(0x17401710)
#define GCLFOCEELOA_CBGILKCGKAG_OFFSET UNITYSDK_OFFSET(0x17401660)

namespace offsets {
struct GCLFOCEELOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67960u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17401710u;
    static constexpr ::std::uintptr_t kRva_CBGILKCGKAG = 0x17401660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCLFOCEELOA_TypeDefinitionIndex = 67960u;
#pragma pack(push, 1)
class GCLFOCEELOA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17401710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLFOCEELOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLFOCEELOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBGILKCGKAG = ::CFIAGNDOLBD* (*)(::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_CBGILKCGKAG { static constexpr ::std::uintptr_t rva = 0x17401660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGILKCGKAG"; using Fn = Fn_CBGILKCGKAG; };
    static ::CFIAGNDOLBD* CBGILKCGKAG(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLFOCEELOA_CBGILKCGKAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFIAGNDOLBD* (*)(::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLFOCEELOA_CBGILKCGKAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCLFOCEELOA) == 0x10, "GCLFOCEELOA size mismatch");
UNITYSDK_DIAG_POP
