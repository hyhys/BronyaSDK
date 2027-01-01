#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFOperate.h"

#define NEFFDKCEKBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E969BB0)
#define NEFFDKCEKBP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E969E60)
#define NEFFDKCEKBP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E969BC0)

namespace offsets {
struct NEFFDKCEKBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44102u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JELPBNHCPCO = 0x18u;
    static constexpr ::std::uint32_t kStatic_CPHDAELGKIA = 0x2AD70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E969BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E969E60u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E969BC0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEFFDKCEKBP_TypeDefinitionIndex = 44102u;
#pragma pack(push, 1)
class NEFFDKCEKBP : public ::KIDPCOMKMKJ {
public:
    ::RPG::Client::LittleGame::TRFOperate JELPBNHCPCO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_CPHDAELGKIA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(NEFFDKCEKBP_TypeDefinitionIndex, 0x2AD70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::TRFOperate, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E969BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::TRFOperate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFFDKCEKBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::TRFOperate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFFDKCEKBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E969E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFFDKCEKBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFFDKCEKBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E969BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFFDKCEKBP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFFDKCEKBP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEFFDKCEKBP) == 0x20, "NEFFDKCEKBP size mismatch");
static_assert(offsetof(NEFFDKCEKBP, JELPBNHCPCO) == 0x18, "NEFFDKCEKBP.JELPBNHCPCO offset mismatch");
UNITYSDK_DIAG_POP
