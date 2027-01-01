#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gp/GPLOFONGBGI.h"

#define JPGPCJDHKEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CE880)
#define JPGPCJDHKEI_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x1E6CE890)
#define JPGPCJDHKEI_NECHBNMFPOM_OFFSET UNITYSDK_OFFSET(0x1E6CEA90)

namespace offsets {
struct JPGPCJDHKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CE880u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x1E6CE890u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_NECHBNMFPOM = 0x1E6CEA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPGPCJDHKEI_TypeDefinitionIndex = 38966u;
#pragma pack(push, 1)
class JPGPCJDHKEI : public ::GPLOFONGBGI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGPCJDHKEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGPCJDHKEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x1E6CE890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGPCJDHKEI_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGPCJDHKEI_GAILDDCMCHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_NECHBNMFPOM = ::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_NECHBNMFPOM { static constexpr ::std::uintptr_t rva = 0x1E6CEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECHBNMFPOM"; using Fn = Fn_NECHBNMFPOM; };
    ::System::Boolean NECHBNMFPOM(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::IFBFJDCECML* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGPCJDHKEI_NECHBNMFPOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGPCJDHKEI_NECHBNMFPOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPGPCJDHKEI) == 0x10, "JPGPCJDHKEI size mismatch");
UNITYSDK_DIAG_POP
