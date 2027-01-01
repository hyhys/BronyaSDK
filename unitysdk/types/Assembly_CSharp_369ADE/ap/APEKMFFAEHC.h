#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APEKMFFAEHC_CTOR_OFFSET UNITYSDK_OFFSET(0x1767E710)
#define APEKMFFAEHC_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0x1767E760)
#define APEKMFFAEHC_HEIPLCBIIBC_OFFSET UNITYSDK_OFFSET(0x1767E840)
#define APEKMFFAEHC_AAGAFBJHOKK_OFFSET UNITYSDK_OFFSET(0x1767EA20)

namespace offsets {
struct APEKMFFAEHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767E710u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0x1767E760u;
    static constexpr ::std::uintptr_t kRva_HEIPLCBIIBC = 0x1767E840u;
    static constexpr ::std::uintptr_t kRva_AAGAFBJHOKK = 0x1767EA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APEKMFFAEHC_TypeDefinitionIndex = 68269u;
#pragma pack(push, 1)
class APEKMFFAEHC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::APEKMFFAEHC__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::FMKEJLGKEMH*>* BLICIKDLKOC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Void (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0x1767E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Void FGLGLHDAEDE(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_FGLGLHDAEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_FGLGLHDAEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEIPLCBIIBC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HEIPLCBIIBC { static constexpr ::std::uintptr_t rva = 0x1767E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEIPLCBIIBC"; using Fn = Fn_HEIPLCBIIBC; };
    ::System::Void HEIPLCBIIBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_HEIPLCBIIBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_HEIPLCBIIBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAGAFBJHOKK = ::Il2CppList<::FMKEJLGKEMH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AAGAFBJHOKK { static constexpr ::std::uintptr_t rva = 0x1767EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGAFBJHOKK"; using Fn = Fn_AAGAFBJHOKK; };
    ::Il2CppList<::FMKEJLGKEMH*>* AAGAFBJHOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEKMFFAEHC_AAGAFBJHOKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FMKEJLGKEMH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEKMFFAEHC_AAGAFBJHOKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APEKMFFAEHC) == 0x18, "APEKMFFAEHC size mismatch");
static_assert(offsetof(APEKMFFAEHC, BLICIKDLKOC) == 0x10, "APEKMFFAEHC.BLICIKDLKOC offset mismatch");
UNITYSDK_DIAG_POP
