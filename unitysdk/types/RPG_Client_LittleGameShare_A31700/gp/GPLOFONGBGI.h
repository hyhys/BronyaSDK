#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPLOFONGBGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EDA40)
#define GPLOFONGBGI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1E600700)
#define GPLOFONGBGI_HKKFFCBJOKM_OFFSET_2 UNITYSDK_OFFSET(0x1E611380)
#define GPLOFONGBGI_NJNIEPHBGLG_OFFSET UNITYSDK_OFFSET(0x1E611230)

namespace offsets {
struct GPLOFONGBGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38955u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EDA40u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1E600700u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM_2 = 0x1E611380u;
    static constexpr ::std::uintptr_t kRva_NJNIEPHBGLG = 0x1E611230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLOFONGBGI_TypeDefinitionIndex = 38955u;
#pragma pack(push, 1)
class GPLOFONGBGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLOFONGBGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLOFONGBGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::System::Int32, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1E600700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::System::Int32 a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLOFONGBGI_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLOFONGBGI_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM_2 = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM_2 { static constexpr ::std::uintptr_t rva = 0x1E611380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM_2; };
    ::System::Void HKKFFCBJOKM_2(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLOFONGBGI_HKKFFCBJOKM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLOFONGBGI_HKKFFCBJOKM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJNIEPHBGLG = ::IFBFJDCECML* (*)(void*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NJNIEPHBGLG { static constexpr ::std::uintptr_t rva = 0x1E611230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNIEPHBGLG"; using Fn = Fn_NJNIEPHBGLG; };
    ::IFBFJDCECML* NJNIEPHBGLG(::PBGNKMMDBGD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLOFONGBGI_NJNIEPHBGLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLOFONGBGI_NJNIEPHBGLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLOFONGBGI) == 0x10, "GPLOFONGBGI size mismatch");
UNITYSDK_DIAG_POP
