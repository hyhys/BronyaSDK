#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNFEODFCLM_CMNALIDOPNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD130960)
#define BNNFEODFCLM_CMNALIDOPNK_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0xD1309C0)
#define BNNFEODFCLM_CMNALIDOPNK_CKIKGJAMGDL_OFFSET UNITYSDK_OFFSET(0xD130AB0)

namespace offsets {
struct BNNFEODFCLM__CMNALIDOPNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCPCFNGGCOE = 0x10u;
    static constexpr ::std::size_t kField_ELBNJACJCDK = 0x18u;
    static constexpr ::std::size_t kField_KCFPFKNIBDG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD130960u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0xD1309C0u;
    static constexpr ::std::uintptr_t kRva_CKIKGJAMGDL = 0xD130AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNFEODFCLM__CMNALIDOPNK_TypeDefinitionIndex = 67342u;
#pragma pack(push, 1)
class BNNFEODFCLM__CMNALIDOPNK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Byte>* PCPCFNGGCOE; // 0x10
    ::System::Int32 ELBNJACJCDK; // 0x18
    ::System::Byte KCFPFKNIBDG; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD130960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_CMNALIDOPNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_CMNALIDOPNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0xD1309C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    ::System::Void DCDDKNNINEB(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_CMNALIDOPNK_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_CMNALIDOPNK_DCDDKNNINEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKIKGJAMGDL = ::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_CKIKGJAMGDL { static constexpr ::std::uintptr_t rva = 0xD130AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIKGJAMGDL"; using Fn = Fn_CKIKGJAMGDL; };
    ::System::Void CKIKGJAMGDL(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_CMNALIDOPNK_CKIKGJAMGDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_CMNALIDOPNK_CKIKGJAMGDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNFEODFCLM__CMNALIDOPNK) == 0x20, "BNNFEODFCLM__CMNALIDOPNK size mismatch");
static_assert(offsetof(BNNFEODFCLM__CMNALIDOPNK, PCPCFNGGCOE) == 0x10, "BNNFEODFCLM__CMNALIDOPNK.PCPCFNGGCOE offset mismatch");
static_assert(offsetof(BNNFEODFCLM__CMNALIDOPNK, ELBNJACJCDK) == 0x18, "BNNFEODFCLM__CMNALIDOPNK.ELBNJACJCDK offset mismatch");
static_assert(offsetof(BNNFEODFCLM__CMNALIDOPNK, KCFPFKNIBDG) == 0x1C, "BNNFEODFCLM__CMNALIDOPNK.KCFPFKNIBDG offset mismatch");
UNITYSDK_DIAG_POP
