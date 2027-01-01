#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DOOKIBGLODI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NABBMLGAIBK.h"

#define FJAIGMABDDL_CTOR_OFFSET UNITYSDK_OFFSET(0x17208FD0)
#define FJAIGMABDDL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17208FF0)
#define FJAIGMABDDL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17209050)
#define FJAIGMABDDL_NDJFNPLLPGP_OFFSET UNITYSDK_OFFSET(0x172098E0)

namespace offsets {
struct FJAIGMABDDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17208FD0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17208FF0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17209050u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_NDJFNPLLPGP = 0x172098E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJAIGMABDDL_TypeDefinitionIndex = 81579u;
#pragma pack(push, 1)
class FJAIGMABDDL : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17208FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAIGMABDDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAIGMABDDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17208FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAIGMABDDL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAIGMABDDL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17209050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAIGMABDDL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAIGMABDDL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NDJFNPLLPGP = ::System::Boolean (*)(void*, ::System::Int32, ::NABBMLGAIBK, ::DOOKIBGLODI, const ::MethodInfo*);
    struct Hook_NDJFNPLLPGP { static constexpr ::std::uintptr_t rva = 0x172098E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJFNPLLPGP"; using Fn = Fn_NDJFNPLLPGP; };
    ::System::Boolean NDJFNPLLPGP(::System::Int32 a1, ::NABBMLGAIBK a2, ::DOOKIBGLODI a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAIGMABDDL_NDJFNPLLPGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::NABBMLGAIBK, ::DOOKIBGLODI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAIGMABDDL_NDJFNPLLPGP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJAIGMABDDL) == 0x20, "FJAIGMABDDL size mismatch");
static_assert(offsetof(FJAIGMABDDL, PDENFEFCAGN) == 0x10, "FJAIGMABDDL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FJAIGMABDDL, EEFMDEHLLFI) == 0x18, "FJAIGMABDDL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
