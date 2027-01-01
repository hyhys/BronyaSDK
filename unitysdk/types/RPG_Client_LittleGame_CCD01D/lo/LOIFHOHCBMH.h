#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"

#define LOIFHOHCBMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9093B0)
#define LOIFHOHCBMH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E91B1C0)
#define LOIFHOHCBMH_GOOPHBCIMPB_OFFSET UNITYSDK_OFFSET(0x1E91AFA0)
#define LOIFHOHCBMH_FIINCIFMGFA_OFFSET UNITYSDK_OFFSET(0x1E908EB0)
#define LOIFHOHCBMH_IKLGLKAMCBI_OFFSET UNITYSDK_OFFSET(0x1E91B000)
#define LOIFHOHCBMH_OFMPHGGOLAB_OFFSET UNITYSDK_OFFSET(0x1E91B060)

namespace offsets {
struct LOIFHOHCBMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44267u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KFBGNFIPFGP = 0x25BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9093B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E91B1C0u;
    static constexpr ::std::uintptr_t kRva_GOOPHBCIMPB = 0x1E91AFA0u;
    static constexpr ::std::uintptr_t kRva_FIINCIFMGFA = 0x1E908EB0u;
    static constexpr ::std::uintptr_t kRva_IKLGLKAMCBI = 0x1E91B000u;
    static constexpr ::std::uintptr_t kRva_OFMPHGGOLAB = 0x1E91B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOIFHOHCBMH_TypeDefinitionIndex = 44267u;
#pragma pack(push, 1)
class LOIFHOHCBMH : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BGLEHLDOFPP** StaticGet_KFBGNFIPFGP() noexcept {
        return reinterpret_cast<::BGLEHLDOFPP**>(::Il2CppClass::GetStaticFieldFromIndex(LOIFHOHCBMH_TypeDefinitionIndex, 0x25BB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9093B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E91B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GOOPHBCIMPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOOPHBCIMPB { static constexpr ::std::uintptr_t rva = 0x1E91AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOOPHBCIMPB"; using Fn = Fn_GOOPHBCIMPB; };
    ::System::Boolean GOOPHBCIMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_GOOPHBCIMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_GOOPHBCIMPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIINCIFMGFA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIINCIFMGFA { static constexpr ::std::uintptr_t rva = 0x1E908EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIINCIFMGFA"; using Fn = Fn_FIINCIFMGFA; };
    ::System::Void FIINCIFMGFA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_FIINCIFMGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_FIINCIFMGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKLGLKAMCBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKLGLKAMCBI { static constexpr ::std::uintptr_t rva = 0x1E91B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLGLKAMCBI"; using Fn = Fn_IKLGLKAMCBI; };
    ::System::Boolean IKLGLKAMCBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_IKLGLKAMCBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_IKLGLKAMCBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFMPHGGOLAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFMPHGGOLAB { static constexpr ::std::uintptr_t rva = 0x1E91B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMPHGGOLAB"; using Fn = Fn_OFMPHGGOLAB; };
    ::System::Void OFMPHGGOLAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIFHOHCBMH_OFMPHGGOLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIFHOHCBMH_OFMPHGGOLAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOIFHOHCBMH) == 0x98, "LOIFHOHCBMH size mismatch");
UNITYSDK_DIAG_POP
