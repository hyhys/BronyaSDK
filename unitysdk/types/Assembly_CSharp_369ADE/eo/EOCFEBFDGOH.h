#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOCFEBFDGOH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F961D0)
#define EOCFEBFDGOH_BCFNEBFANKG_OFFSET UNITYSDK_OFFSET(0x16F95F90)
#define EOCFEBFDGOH_FKGHHHBLCMK_OFFSET UNITYSDK_OFFSET(0x16F960A0)
#define EOCFEBFDGOH_DADEDMGBBLM_OFFSET UNITYSDK_OFFSET(0x16F960F0)

namespace offsets {
struct EOCFEBFDGOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEJKFPFJPOH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F961D0u;
    static constexpr ::std::uintptr_t kRva_BCFNEBFANKG = 0x16F95F90u;
    static constexpr ::std::uintptr_t kRva_FKGHHHBLCMK = 0x16F960A0u;
    static constexpr ::std::uintptr_t kRva_DADEDMGBBLM = 0x16F960F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOCFEBFDGOH_TypeDefinitionIndex = 65412u;
#pragma pack(push, 1)
class EOCFEBFDGOH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::OIPMNNAHIFP>* OEJKFPFJPOH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F961D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFEBFDGOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFEBFDGOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCFNEBFANKG = ::System::Boolean (*)(void*, ::System::UInt32, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_BCFNEBFANKG { static constexpr ::std::uintptr_t rva = 0x16F95F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFNEBFANKG"; using Fn = Fn_BCFNEBFANKG; };
    ::System::Boolean BCFNEBFANKG(::System::UInt32 a1, ::OIPMNNAHIFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFEBFDGOH_BCFNEBFANKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFEBFDGOH_BCFNEBFANKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKGHHHBLCMK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKGHHHBLCMK { static constexpr ::std::uintptr_t rva = 0x16F960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGHHHBLCMK"; using Fn = Fn_FKGHHHBLCMK; };
    ::System::Boolean FKGHHHBLCMK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFEBFDGOH_FKGHHHBLCMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFEBFDGOH_FKGHHHBLCMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DADEDMGBBLM = ::System::Boolean (*)(void*, ::System::UInt32, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_DADEDMGBBLM { static constexpr ::std::uintptr_t rva = 0x16F960F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADEDMGBBLM"; using Fn = Fn_DADEDMGBBLM; };
    ::System::Boolean DADEDMGBBLM(::System::UInt32 a1, ::IJIMDIILCBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFEBFDGOH_DADEDMGBBLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFEBFDGOH_DADEDMGBBLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOCFEBFDGOH) == 0x18, "EOCFEBFDGOH size mismatch");
static_assert(offsetof(EOCFEBFDGOH, OEJKFPFJPOH) == 0x10, "EOCFEBFDGOH.OEJKFPFJPOH offset mismatch");
UNITYSDK_DIAG_POP
