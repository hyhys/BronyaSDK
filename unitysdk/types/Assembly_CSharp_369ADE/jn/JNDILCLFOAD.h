#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define JNDILCLFOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC196690)
#define JNDILCLFOAD_GIKCFANKLID_OFFSET UNITYSDK_OFFSET(0xC196560)

namespace offsets {
struct JNDILCLFOAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196690u;
    static constexpr ::std::uintptr_t kRva_GIKCFANKLID = 0xC196560u;
    static constexpr int kSlot_GIKCFANKLID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDILCLFOAD_TypeDefinitionIndex = 85187u;
#pragma pack(push, 1)
class JNDILCLFOAD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::JNDILCLFOAD__u_u_c_u_DisplayClass0_0;
    using m_ConfirmAsync_d_u_0 = ::JNDILCLFOAD__m_ConfirmAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIKCFANKLID = ::Il2CppObject* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIKCFANKLID { static constexpr ::std::uintptr_t rva = 0xC196560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GIKCFANKLID"; using Fn = Fn_GIKCFANKLID; };
    ::Il2CppObject* GIKCFANKLID(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDILCLFOAD_GIKCFANKLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDILCLFOAD_GIKCFANKLID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GIKCFANKLID(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDILCLFOAD) == 0x10, "JNDILCLFOAD size mismatch");
UNITYSDK_DIAG_POP
