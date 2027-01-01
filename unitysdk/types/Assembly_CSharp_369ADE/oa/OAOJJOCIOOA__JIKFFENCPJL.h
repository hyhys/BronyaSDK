#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAOJJOCIOOA__LeaseKind.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAOJJOCIOOA__OHLLPMIBLAF.h"

#define OAOJJOCIOOA_JIKFFENCPJL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF52B0)
#define OAOJJOCIOOA_JIKFFENCPJL_GLCBMGMGGDL_OFFSET UNITYSDK_OFFSET(0xCDF8540)
#define OAOJJOCIOOA_JIKFFENCPJL_IIGGDELDPMK_OFFSET UNITYSDK_OFFSET(0xCDF86C0)
#define OAOJJOCIOOA_JIKFFENCPJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDF8730)
#define OAOJJOCIOOA_JIKFFENCPJL_KEPACPGNDFB_OFFSET UNITYSDK_OFFSET(0xCDF8590)

namespace offsets {
struct OAOJJOCIOOA__JIKFFENCPJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63093u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPOAFLCPHKB = 0x10u;
    static constexpr ::std::size_t kField_JODJMBKCLDG = 0x20u;
    static constexpr ::std::size_t kField_KFPAHLICBEI = 0x28u;
    static constexpr ::std::size_t kField_GNMEKCEHDFJ = 0x30u;
    static constexpr ::std::size_t kField_NKCNGCHLNEI = 0x38u;
    static constexpr ::std::size_t kField_ODGGMJLABGJ = 0x40u;
    static constexpr ::std::size_t kField_CMAOAKMIMLA = 0x44u;
    static constexpr ::std::size_t kField_HNIEOFLBFOP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF52B0u;
    static constexpr ::std::uintptr_t kRva_GLCBMGMGGDL = 0xCDF8540u;
    static constexpr int kSlot_GLCBMGMGGDL = 5;
    static constexpr ::std::uintptr_t kRva_IIGGDELDPMK = 0xCDF86C0u;
    static constexpr int kSlot_IIGGDELDPMK = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDF8730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KEPACPGNDFB = 0xCDF8590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__JIKFFENCPJL_TypeDefinitionIndex = 63093u;
#pragma pack(push, 1)
class OAOJJOCIOOA__JIKFFENCPJL : public ::Il2CppObject {
public:
    using u_u_c = ::OAOJJOCIOOA__JIKFFENCPJL__u_u_c;
    ::OAOJJOCIOOA__OHLLPMIBLAF LPOAFLCPHKB; // 0x10
    ::Il2CppObject* JODJMBKCLDG; // 0x20
    ::OAOJJOCIOOA* KFPAHLICBEI; // 0x28
    ::Il2CppObject* GNMEKCEHDFJ; // 0x30
    ::System::String* NKCNGCHLNEI; // 0x38
    ::System::Boolean ODGGMJLABGJ; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::OAOJJOCIOOA__LeaseKind CMAOAKMIMLA; // 0x44
    ::System::Int64 HNIEOFLBFOP; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAOJJOCIOOA*, ::OAOJJOCIOOA__LeaseKind, ::System::Int64, ::System::String*, ::OAOJJOCIOOA__OHLLPMIBLAF, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAOJJOCIOOA* a1, ::OAOJJOCIOOA__LeaseKind a2, ::System::Int64 a3, ::System::String* a4, ::OAOJJOCIOOA__OHLLPMIBLAF a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAOJJOCIOOA*, ::OAOJJOCIOOA__LeaseKind, ::System::Int64, ::System::String*, ::OAOJJOCIOOA__OHLLPMIBLAF, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GLCBMGMGGDL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_GLCBMGMGGDL { static constexpr ::std::uintptr_t rva = 0xCDF8540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLCBMGMGGDL"; using Fn = Fn_GLCBMGMGGDL; };
    ::System::Boolean GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_GLCBMGMGGDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_GLCBMGMGGDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IIGGDELDPMK = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_IIGGDELDPMK { static constexpr ::std::uintptr_t rva = 0xCDF86C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IIGGDELDPMK"; using Fn = Fn_IIGGDELDPMK; };
    ::System::Boolean IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_IIGGDELDPMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_IIGGDELDPMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDF8730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEPACPGNDFB = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*);
    struct Hook_KEPACPGNDFB { static constexpr ::std::uintptr_t rva = 0xCDF8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPACPGNDFB"; using Fn = Fn_KEPACPGNDFB; };
    static ::System::Boolean KEPACPGNDFB(::Il2CppObject* a1, ::RPG::Client::LittleGameSandboxCompletionResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_KEPACPGNDFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGameSandboxCompletionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_KEPACPGNDFB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__JIKFFENCPJL) == 0x50, "OAOJJOCIOOA__JIKFFENCPJL size mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, LPOAFLCPHKB) == 0x10, "OAOJJOCIOOA__JIKFFENCPJL.LPOAFLCPHKB offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, JODJMBKCLDG) == 0x20, "OAOJJOCIOOA__JIKFFENCPJL.JODJMBKCLDG offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, KFPAHLICBEI) == 0x28, "OAOJJOCIOOA__JIKFFENCPJL.KFPAHLICBEI offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, GNMEKCEHDFJ) == 0x30, "OAOJJOCIOOA__JIKFFENCPJL.GNMEKCEHDFJ offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, NKCNGCHLNEI) == 0x38, "OAOJJOCIOOA__JIKFFENCPJL.NKCNGCHLNEI offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, ODGGMJLABGJ) == 0x40, "OAOJJOCIOOA__JIKFFENCPJL.ODGGMJLABGJ offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, CMAOAKMIMLA) == 0x44, "OAOJJOCIOOA__JIKFFENCPJL.CMAOAKMIMLA offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__JIKFFENCPJL, HNIEOFLBFOP) == 0x48, "OAOJJOCIOOA__JIKFFENCPJL.HNIEOFLBFOP offset mismatch");
UNITYSDK_DIAG_POP
