#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define EIGOOJIBGJG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EBAF70)
#define EIGOOJIBGJG_INIT_OFFSET UNITYSDK_OFFSET(0x16EBAB80)
#define EIGOOJIBGJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EBABD0)
#define EIGOOJIBGJG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x16EBAC20)
#define EIGOOJIBGJG_BGEMMKGABDF_OFFSET UNITYSDK_OFFSET(0x16EBAE60)
#define EIGOOJIBGJG_COAMJLKPKIP_OFFSET UNITYSDK_OFFSET(0x16EBAF30)

namespace offsets {
struct EIGOOJIBGJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65498u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIHGPDOPCF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EBAF70u;
    static constexpr ::std::uintptr_t kRva_Init = 0x16EBAB80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EBABD0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x16EBAC20u;
    static constexpr ::std::uintptr_t kRva_BGEMMKGABDF = 0x16EBAE60u;
    static constexpr ::std::uintptr_t kRva_COAMJLKPKIP = 0x16EBAF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIGOOJIBGJG_TypeDefinitionIndex = 65498u;
#pragma pack(push, 1)
class EIGOOJIBGJG : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::HPLNOGAJHKC*>* JOIHGPDOPCF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EBAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16EBAB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EBABD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LMBKNCAIDLC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x16EBAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::System::Void LMBKNCAIDLC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_LMBKNCAIDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_LMBKNCAIDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEMMKGABDF = ::System::Boolean (*)(void*, ::System::UInt32, ::HPLNOGAJHKC**, const ::MethodInfo*);
    struct Hook_BGEMMKGABDF { static constexpr ::std::uintptr_t rva = 0x16EBAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEMMKGABDF"; using Fn = Fn_BGEMMKGABDF; };
    ::System::Boolean BGEMMKGABDF(::System::UInt32 a1, ::HPLNOGAJHKC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_BGEMMKGABDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::HPLNOGAJHKC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_BGEMMKGABDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COAMJLKPKIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAMJLKPKIP { static constexpr ::std::uintptr_t rva = 0x16EBAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMJLKPKIP"; using Fn = Fn_COAMJLKPKIP; };
    ::System::Void COAMJLKPKIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGOOJIBGJG_COAMJLKPKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGOOJIBGJG_COAMJLKPKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIGOOJIBGJG) == 0x18, "EIGOOJIBGJG size mismatch");
static_assert(offsetof(EIGOOJIBGJG, JOIHGPDOPCF) == 0x10, "EIGOOJIBGJG.JOIHGPDOPCF offset mismatch");
UNITYSDK_DIAG_POP
