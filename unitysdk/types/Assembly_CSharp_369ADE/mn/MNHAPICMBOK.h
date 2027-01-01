#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNHAPICMBOK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5DA30)
#define MNHAPICMBOK_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xCA5CD70)
#define MNHAPICMBOK_HNBFAIILBHO_OFFSET UNITYSDK_OFFSET(0xCA5CDE0)
#define MNHAPICMBOK_LAKLEHPDPAJ_OFFSET UNITYSDK_OFFSET(0xCA5D5B0)
#define MNHAPICMBOK_KNMBMNCFKHF_OFFSET UNITYSDK_OFFSET(0xCA5D650)

namespace offsets {
struct MNHAPICMBOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5DA30u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xCA5CD70u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
    static constexpr ::std::uintptr_t kRva_HNBFAIILBHO = 0xCA5CDE0u;
    static constexpr ::std::uintptr_t kRva_LAKLEHPDPAJ = 0xCA5D5B0u;
    static constexpr ::std::uintptr_t kRva_KNMBMNCFKHF = 0xCA5D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNHAPICMBOK_TypeDefinitionIndex = 85951u;
#pragma pack(push, 1)
class MNHAPICMBOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHAPICMBOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHAPICMBOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xCA5CD70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHAPICMBOK_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHAPICMBOK_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HNBFAIILBHO = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_HNBFAIILBHO { static constexpr ::std::uintptr_t rva = 0xCA5CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBFAIILBHO"; using Fn = Fn_HNBFAIILBHO; };
    ::System::Void HNBFAIILBHO(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHAPICMBOK_HNBFAIILBHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHAPICMBOK_HNBFAIILBHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAKLEHPDPAJ = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_LAKLEHPDPAJ { static constexpr ::std::uintptr_t rva = 0xCA5D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKLEHPDPAJ"; using Fn = Fn_LAKLEHPDPAJ; };
    ::System::Void LAKLEHPDPAJ(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHAPICMBOK_LAKLEHPDPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHAPICMBOK_LAKLEHPDPAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNMBMNCFKHF = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KNMBMNCFKHF { static constexpr ::std::uintptr_t rva = 0xCA5D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMBMNCFKHF"; using Fn = Fn_KNMBMNCFKHF; };
    ::System::Void KNMBMNCFKHF(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHAPICMBOK_KNMBMNCFKHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHAPICMBOK_KNMBMNCFKHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNHAPICMBOK) == 0x10, "MNHAPICMBOK size mismatch");
UNITYSDK_DIAG_POP
