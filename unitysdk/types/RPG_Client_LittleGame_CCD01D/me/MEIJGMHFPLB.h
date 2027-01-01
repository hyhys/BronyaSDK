#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MEIJGMHFPLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E937440)
#define MEIJGMHFPLB_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E9372A0)
#define MEIJGMHFPLB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E937390)

namespace offsets {
struct MEIJGMHFPLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45176u;
    static constexpr ::std::size_t kSize = 0x360u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDOGNEJAOHB = 0x338u;
    static constexpr ::std::size_t kField_ILHCJFKCHBM = 0x340u;
    static constexpr ::std::size_t kField_LEONIHNBBHF = 0x341u;
    static constexpr ::std::size_t kField_HFJKJFAABIF = 0x342u;
    static constexpr ::std::size_t kField_LPLJOOKLAEG = 0x344u;
    static constexpr ::std::size_t kField_MKBEABBPCJE = 0x348u;
    static constexpr ::std::size_t kField_CBKGAFODLKL = 0x34Cu;
    static constexpr ::std::size_t kField_HAJKKJJKOFK = 0x358u;
    static constexpr ::std::size_t kField_BPJLDFOFFOM = 0x359u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E937440u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E9372A0u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E937390u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIJGMHFPLB_TypeDefinitionIndex = 45176u;
#pragma pack(push, 1)
class MEIJGMHFPLB : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* IDOGNEJAOHB; // 0x338
    ::System::Boolean ILHCJFKCHBM; // 0x340
    ::System::Boolean LEONIHNBBHF; // 0x341
    ::System::Boolean HFJKJFAABIF; // 0x342
    ::std::uint8_t _pad_0x343[0x1];
    ::System::Int32 LPLJOOKLAEG; // 0x344
    ::System::Int32 MKBEABBPCJE; // 0x348
    ::UnityEngine::Vector3 CBKGAFODLKL; // 0x34C
    ::System::Boolean HAJKKJJKOFK; // 0x358
    ::System::Boolean BPJLDFOFFOM; // 0x359
    ::std::uint8_t _tail_pad_0x35A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E937440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIJGMHFPLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIJGMHFPLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E9372A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIJGMHFPLB_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIJGMHFPLB_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E937390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIJGMHFPLB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIJGMHFPLB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIJGMHFPLB) == 0x360, "MEIJGMHFPLB size mismatch");
static_assert(offsetof(MEIJGMHFPLB, IDOGNEJAOHB) == 0x338, "MEIJGMHFPLB.IDOGNEJAOHB offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, ILHCJFKCHBM) == 0x340, "MEIJGMHFPLB.ILHCJFKCHBM offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, LEONIHNBBHF) == 0x341, "MEIJGMHFPLB.LEONIHNBBHF offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, HFJKJFAABIF) == 0x342, "MEIJGMHFPLB.HFJKJFAABIF offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, LPLJOOKLAEG) == 0x344, "MEIJGMHFPLB.LPLJOOKLAEG offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, MKBEABBPCJE) == 0x348, "MEIJGMHFPLB.MKBEABBPCJE offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, CBKGAFODLKL) == 0x34C, "MEIJGMHFPLB.CBKGAFODLKL offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, HAJKKJJKOFK) == 0x358, "MEIJGMHFPLB.HAJKKJJKOFK offset mismatch");
static_assert(offsetof(MEIJGMHFPLB, BPJLDFOFFOM) == 0x359, "MEIJGMHFPLB.BPJLDFOFFOM offset mismatch");
UNITYSDK_DIAG_POP
