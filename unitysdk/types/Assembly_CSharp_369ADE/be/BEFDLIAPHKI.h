#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEFDLIAPHKI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE7960)
#define BEFDLIAPHKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE7130)
#define BEFDLIAPHKI_FMPNONLEBMI_OFFSET UNITYSDK_OFFSET(0xBEE71F0)
#define BEFDLIAPHKI_DGIDIEPCJLO_OFFSET UNITYSDK_OFFSET(0xBEE7520)
#define BEFDLIAPHKI_JKPEAAJHHJK_OFFSET UNITYSDK_OFFSET(0xBEE7580)
#define BEFDLIAPHKI_LLNAOFNAIAA_OFFSET UNITYSDK_OFFSET(0xBEE7630)
#define BEFDLIAPHKI_MHPEAEMCLNN_OFFSET UNITYSDK_OFFSET(0xBEE76F0)
#define BEFDLIAPHKI_PANOBJJMMNC_OFFSET UNITYSDK_OFFSET(0xBEE7770)
#define BEFDLIAPHKI_GIDBGJKGBNP_OFFSET UNITYSDK_OFFSET(0xBEE7300)
#define BEFDLIAPHKI_HLAIJJFDFFK_OFFSET UNITYSDK_OFFSET(0xBEE7350)

namespace offsets {
struct BEFDLIAPHKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBHEJDBNGOF = 0x10u;
    static constexpr ::std::size_t kField_JHJOELGJNIA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE7960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEE7130u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FMPNONLEBMI = 0xBEE71F0u;
    static constexpr ::std::uintptr_t kRva_DGIDIEPCJLO = 0xBEE7520u;
    static constexpr ::std::uintptr_t kRva_JKPEAAJHHJK = 0xBEE7580u;
    static constexpr ::std::uintptr_t kRva_LLNAOFNAIAA = 0xBEE7630u;
    static constexpr ::std::uintptr_t kRva_MHPEAEMCLNN = 0xBEE76F0u;
    static constexpr ::std::uintptr_t kRva_PANOBJJMMNC = 0xBEE7770u;
    static constexpr ::std::uintptr_t kRva_GIDBGJKGBNP = 0xBEE7300u;
    static constexpr ::std::uintptr_t kRva_HLAIJJFDFFK = 0xBEE7350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFDLIAPHKI_TypeDefinitionIndex = 70205u;
#pragma pack(push, 1)
class BEFDLIAPHKI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::BEFDLIAPHKI__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* HBHEJDBNGOF; // 0x10
    ::Il2CppList<::LKJOIAFONIL*>* JHJOELGJNIA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEE7130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FMPNONLEBMI = ::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_FMPNONLEBMI { static constexpr ::std::uintptr_t rva = 0xBEE71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPNONLEBMI"; using Fn = Fn_FMPNONLEBMI; };
    ::System::Void FMPNONLEBMI(::INHBMHCJJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_FMPNONLEBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_FMPNONLEBMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGIDIEPCJLO = ::LKJOIAFONIL* (*)(void*, const ::MethodInfo*);
    struct Hook_DGIDIEPCJLO { static constexpr ::std::uintptr_t rva = 0xBEE7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIDIEPCJLO"; using Fn = Fn_DGIDIEPCJLO; };
    ::LKJOIAFONIL* DGIDIEPCJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_DGIDIEPCJLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKJOIAFONIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_DGIDIEPCJLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKPEAAJHHJK = ::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_JKPEAAJHHJK { static constexpr ::std::uintptr_t rva = 0xBEE7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPEAAJHHJK"; using Fn = Fn_JKPEAAJHHJK; };
    ::System::Void JKPEAAJHHJK(::INHBMHCJJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_JKPEAAJHHJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_JKPEAAJHHJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLNAOFNAIAA = ::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*);
    struct Hook_LLNAOFNAIAA { static constexpr ::std::uintptr_t rva = 0xBEE7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAOFNAIAA"; using Fn = Fn_LLNAOFNAIAA; };
    ::System::Void LLNAOFNAIAA(::AOBICCEGAMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_LLNAOFNAIAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_LLNAOFNAIAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHPEAEMCLNN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MHPEAEMCLNN { static constexpr ::std::uintptr_t rva = 0xBEE76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHPEAEMCLNN"; using Fn = Fn_MHPEAEMCLNN; };
    ::System::Void MHPEAEMCLNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_MHPEAEMCLNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_MHPEAEMCLNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PANOBJJMMNC = ::LKJOIAFONIL* (*)(void*, const ::MethodInfo*);
    struct Hook_PANOBJJMMNC { static constexpr ::std::uintptr_t rva = 0xBEE7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANOBJJMMNC"; using Fn = Fn_PANOBJJMMNC; };
    ::LKJOIAFONIL* PANOBJJMMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_PANOBJJMMNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKJOIAFONIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_PANOBJJMMNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIDBGJKGBNP = ::DPEGLPPPAJJ* (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_GIDBGJKGBNP { static constexpr ::std::uintptr_t rva = 0xBEE7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDBGJKGBNP"; using Fn = Fn_GIDBGJKGBNP; };
    ::DPEGLPPPAJJ* GIDBGJKGBNP(::INHBMHCJJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_GIDBGJKGBNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPEGLPPPAJJ* (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_GIDBGJKGBNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLAIJJFDFFK = ::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*);
    struct Hook_HLAIJJFDFFK { static constexpr ::std::uintptr_t rva = 0xBEE7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAIJJFDFFK"; using Fn = Fn_HLAIJJFDFFK; };
    ::System::Void HLAIJJFDFFK(::DPEGLPPPAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_HLAIJJFDFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_HLAIJJFDFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFDLIAPHKI) == 0x20, "BEFDLIAPHKI size mismatch");
static_assert(offsetof(BEFDLIAPHKI, HBHEJDBNGOF) == 0x10, "BEFDLIAPHKI.HBHEJDBNGOF offset mismatch");
static_assert(offsetof(BEFDLIAPHKI, JHJOELGJNIA) == 0x18, "BEFDLIAPHKI.JHJOELGJNIA offset mismatch");
UNITYSDK_DIAG_POP
