#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LODAOADEKHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C1F60)
#define LODAOADEKHE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC7C1920)
#define LODAOADEKHE_GNNMGJMFNAE_OFFSET UNITYSDK_OFFSET(0xC7C1A70)

namespace offsets {
struct LODAOADEKHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63655u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCNGEPBPGCM = 0x10u;
    static constexpr ::std::size_t kField_FHLCNCDFAKD = 0x18u;
    static constexpr ::std::size_t kField_LDOHLFIHLNH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C1F60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC7C1920u;
    static constexpr ::std::uintptr_t kRva_GNNMGJMFNAE = 0xC7C1A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODAOADEKHE_TypeDefinitionIndex = 63655u;
#pragma pack(push, 1)
class LODAOADEKHE : public ::Il2CppObject {
public:
    ::System::String* OCNGEPBPGCM; // 0x10
    ::System::String* FHLCNCDFAKD; // 0x18
    ::System::String* LDOHLFIHLNH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODAOADEKHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODAOADEKHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC7C1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODAOADEKHE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODAOADEKHE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNMGJMFNAE = ::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNNMGJMFNAE { static constexpr ::std::uintptr_t rva = 0xC7C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNMGJMFNAE"; using Fn = Fn_GNNMGJMFNAE; };
    ::System::Void GNNMGJMFNAE(::RPG::Client::ConfirmDialogContext* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODAOADEKHE_GNNMGJMFNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConfirmDialogContext*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODAOADEKHE_GNNMGJMFNAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODAOADEKHE) == 0x28, "LODAOADEKHE size mismatch");
static_assert(offsetof(LODAOADEKHE, OCNGEPBPGCM) == 0x10, "LODAOADEKHE.OCNGEPBPGCM offset mismatch");
static_assert(offsetof(LODAOADEKHE, FHLCNCDFAKD) == 0x18, "LODAOADEKHE.FHLCNCDFAKD offset mismatch");
static_assert(offsetof(LODAOADEKHE, LDOHLFIHLNH) == 0x20, "LODAOADEKHE.LDOHLFIHLNH offset mismatch");
UNITYSDK_DIAG_POP
