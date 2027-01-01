#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHECHLOIEJO_KENCBFCCHIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17789830)
#define HHECHLOIEJO_KENCBFCCHIB_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x177841F0)
#define HHECHLOIEJO_KENCBFCCHIB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17781480)
#define HHECHLOIEJO_KENCBFCCHIB_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1778A740)
#define HHECHLOIEJO_KENCBFCCHIB_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x1778A8E0)

namespace offsets {
struct HHECHLOIEJO__KENCBFCCHIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCOHIMFFMKO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17789830u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x177841F0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17781480u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1778A740u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x1778A8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHECHLOIEJO__KENCBFCCHIB_TypeDefinitionIndex = 59503u;
#pragma pack(push, 1)
class HHECHLOIEJO__KENCBFCCHIB : public ::Il2CppObject {
public:
    ::System::UInt64 JCOHIMFFMKO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17789830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_KENCBFCCHIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_KENCBFCCHIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::HHECHLOIEJO__KENCBFCCHIB*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x177841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::HHECHLOIEJO__KENCBFCCHIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_KENCBFCCHIB_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHECHLOIEJO__KENCBFCCHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_KENCBFCCHIB_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17781480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_KENCBFCCHIB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_KENCBFCCHIB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1778A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Boolean PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_KENCBFCCHIB_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_KENCBFCCHIB_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x1778A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_KENCBFCCHIB_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_KENCBFCCHIB_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHECHLOIEJO__KENCBFCCHIB) == 0x18, "HHECHLOIEJO__KENCBFCCHIB size mismatch");
static_assert(offsetof(HHECHLOIEJO__KENCBFCCHIB, JCOHIMFFMKO) == 0x10, "HHECHLOIEJO__KENCBFCCHIB.JCOHIMFFMKO offset mismatch");
UNITYSDK_DIAG_POP
