#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gp/GPLOFONGBGI.h"

#define MAEOGDHJNOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70BDF0)
#define MAEOGDHJNOO_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x1E70BE00)
#define MAEOGDHJNOO_GEIOFJHFDDI_OFFSET UNITYSDK_OFFSET(0x1E70BEB0)
#define MAEOGDHJNOO_FCFANMPPCHO_OFFSET UNITYSDK_OFFSET(0x1E70C210)

namespace offsets {
struct MAEOGDHJNOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70BDF0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x1E70BE00u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_GEIOFJHFDDI = 0x1E70BEB0u;
    static constexpr ::std::uintptr_t kRva_FCFANMPPCHO = 0x1E70C210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAEOGDHJNOO_TypeDefinitionIndex = 38977u;
#pragma pack(push, 1)
class MAEOGDHJNOO : public ::GPLOFONGBGI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAEOGDHJNOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAEOGDHJNOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x1E70BE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAEOGDHJNOO_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAEOGDHJNOO_GAILDDCMCHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_GEIOFJHFDDI = ::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GEIOFJHFDDI { static constexpr ::std::uintptr_t rva = 0x1E70BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIOFJHFDDI"; using Fn = Fn_GEIOFJHFDDI; };
    ::System::Boolean GEIOFJHFDDI(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAEOGDHJNOO_GEIOFJHFDDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAEOGDHJNOO_GEIOFJHFDDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCFANMPPCHO = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_FCFANMPPCHO { static constexpr ::std::uintptr_t rva = 0x1E70C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFANMPPCHO"; using Fn = Fn_FCFANMPPCHO; };
    ::System::Void FCFANMPPCHO(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAEOGDHJNOO_FCFANMPPCHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAEOGDHJNOO_FCFANMPPCHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAEOGDHJNOO) == 0x10, "MAEOGDHJNOO size mismatch");
UNITYSDK_DIAG_POP
