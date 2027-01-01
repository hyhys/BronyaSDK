#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPDKBLAFDAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DFC00)
#define PPDKBLAFDAL_JOEDLCMMHCD_OFFSET UNITYSDK_OFFSET(0xD4DF810)
#define PPDKBLAFDAL_HIMMIMHNCHA_OFFSET UNITYSDK_OFFSET(0xD4DF860)
#define PPDKBLAFDAL_DOAILEHLIKH_OFFSET UNITYSDK_OFFSET(0xD4DF940)
#define PPDKBLAFDAL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD4DF9B0)

namespace offsets {
struct PPDKBLAFDAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKPEEHJKFIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DFC00u;
    static constexpr ::std::uintptr_t kRva_JOEDLCMMHCD = 0xD4DF810u;
    static constexpr ::std::uintptr_t kRva_HIMMIMHNCHA = 0xD4DF860u;
    static constexpr ::std::uintptr_t kRva_DOAILEHLIKH = 0xD4DF940u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD4DF9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPDKBLAFDAL_TypeDefinitionIndex = 51344u;
#pragma pack(push, 1)
class PPDKBLAFDAL : public ::Il2CppObject {
public:
    ::Il2CppList<::CBEBICGIOAB*>* IKPEEHJKFIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDKBLAFDAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDKBLAFDAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOEDLCMMHCD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JOEDLCMMHCD { static constexpr ::std::uintptr_t rva = 0xD4DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOEDLCMMHCD"; using Fn = Fn_JOEDLCMMHCD; };
    ::System::Int32 JOEDLCMMHCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDKBLAFDAL_JOEDLCMMHCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDKBLAFDAL_JOEDLCMMHCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIMMIMHNCHA = ::System::Void (*)(void*, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_HIMMIMHNCHA { static constexpr ::std::uintptr_t rva = 0xD4DF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMMIMHNCHA"; using Fn = Fn_HIMMIMHNCHA; };
    ::System::Void HIMMIMHNCHA(::CBEBICGIOAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDKBLAFDAL_HIMMIMHNCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDKBLAFDAL_HIMMIMHNCHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOAILEHLIKH = ::System::Void (*)(void*, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_DOAILEHLIKH { static constexpr ::std::uintptr_t rva = 0xD4DF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAILEHLIKH"; using Fn = Fn_DOAILEHLIKH; };
    ::System::Void DOAILEHLIKH(::CBEBICGIOAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDKBLAFDAL_DOAILEHLIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDKBLAFDAL_DOAILEHLIKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD4DF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDKBLAFDAL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDKBLAFDAL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPDKBLAFDAL) == 0x18, "PPDKBLAFDAL size mismatch");
static_assert(offsetof(PPDKBLAFDAL, IKPEEHJKFIG) == 0x10, "PPDKBLAFDAL.IKPEEHJKFIG offset mismatch");
UNITYSDK_DIAG_POP
