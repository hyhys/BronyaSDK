#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CELJIBODCAG_CTOR_OFFSET UNITYSDK_OFFSET(0xDD50EC0)
#define CELJIBODCAG_DNLHBKDMIHI_OFFSET UNITYSDK_OFFSET(0xDD50C90)

namespace offsets {
struct CELJIBODCAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFMNDLPBIFF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD50EC0u;
    static constexpr ::std::uintptr_t kRva_DNLHBKDMIHI = 0xDD50C90u;
    static constexpr int kSlot_DNLHBKDMIHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELJIBODCAG_TypeDefinitionIndex = 62276u;
#pragma pack(push, 1)
class CELJIBODCAG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::CloudUIBattlePosRegion, ::GLDAMFHLMPM__UIElementType>* EFMNDLPBIFF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD50EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELJIBODCAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELJIBODCAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLHBKDMIHI = ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*);
    struct Hook_DNLHBKDMIHI { static constexpr ::std::uintptr_t rva = 0xDD50C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DNLHBKDMIHI"; using Fn = Fn_DNLHBKDMIHI; };
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELJIBODCAG_DNLHBKDMIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* (*)(void*, ::RPG::Client::CloudUIPosReporterMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELJIBODCAG_DNLHBKDMIHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* CallVirtual_DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CELJIBODCAG) == 0x18, "CELJIBODCAG size mismatch");
static_assert(offsetof(CELJIBODCAG, EFMNDLPBIFF) == 0x10, "CELJIBODCAG.EFMNDLPBIFF offset mismatch");
UNITYSDK_DIAG_POP
