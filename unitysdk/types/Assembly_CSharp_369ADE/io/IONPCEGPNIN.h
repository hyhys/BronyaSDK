#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IONPCEGPNIN_BKNLJFKLDKF_OFFSET UNITYSDK_OFFSET(0xBF1B4E0)
#define IONPCEGPNIN_GGEMONJNCEB_OFFSET UNITYSDK_OFFSET(0xBF1B8A0)
#define IONPCEGPNIN_LLFGKNMBPML_OFFSET UNITYSDK_OFFSET(0xBF1D670)
#define IONPCEGPNIN_CBELLFAOFBB_OFFSET UNITYSDK_OFFSET(0xBF1DAF0)
#define IONPCEGPNIN_CAECKAKCGEA_OFFSET UNITYSDK_OFFSET(0xBF1D230)
#define IONPCEGPNIN_EFIGNCDFMOH_OFFSET UNITYSDK_OFFSET(0xBF1D950)
#define IONPCEGPNIN_GHAAFFEKBFI_OFFSET UNITYSDK_OFFSET(0xBF1E060)
#define IONPCEGPNIN_MLKBNNGJMJG_OFFSET UNITYSDK_OFFSET(0xBF1C200)
#define IONPCEGPNIN_NADMPNCJINC_OFFSET UNITYSDK_OFFSET(0xBF1C4F0)
#define IONPCEGPNIN_LJBNOFHLNIE_OFFSET UNITYSDK_OFFSET(0xBF1E2C0)
#define IONPCEGPNIN_LOGNEIEBFIO_OFFSET UNITYSDK_OFFSET(0xBF1D100)

namespace offsets {
struct IONPCEGPNIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BKNLJFKLDKF = 0xBF1B4E0u;
    static constexpr ::std::uintptr_t kRva_GGEMONJNCEB = 0xBF1B8A0u;
    static constexpr ::std::uintptr_t kRva_LLFGKNMBPML = 0xBF1D670u;
    static constexpr ::std::uintptr_t kRva_CBELLFAOFBB = 0xBF1DAF0u;
    static constexpr ::std::uintptr_t kRva_CAECKAKCGEA = 0xBF1D230u;
    static constexpr ::std::uintptr_t kRva_EFIGNCDFMOH = 0xBF1D950u;
    static constexpr ::std::uintptr_t kRva_GHAAFFEKBFI = 0xBF1E060u;
    static constexpr ::std::uintptr_t kRva_MLKBNNGJMJG = 0xBF1C200u;
    static constexpr ::std::uintptr_t kRva_NADMPNCJINC = 0xBF1C4F0u;
    static constexpr ::std::uintptr_t kRva_LJBNOFHLNIE = 0xBF1E2C0u;
    static constexpr ::std::uintptr_t kRva_LOGNEIEBFIO = 0xBF1D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONPCEGPNIN_TypeDefinitionIndex = 58869u;
#pragma pack(push, 1)
class IONPCEGPNIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BKNLJFKLDKF = ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BKNLJFKLDKF { static constexpr ::std::uintptr_t rva = 0xBF1B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKNLJFKLDKF"; using Fn = Fn_BKNLJFKLDKF; };
    static ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* BKNLJFKLDKF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_BKNLJFKLDKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_BKNLJFKLDKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGEMONJNCEB = ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* (*)(::System::String*, ::Il2CppList<::KGCJHDHEGMK>*, const ::MethodInfo*);
    struct Hook_GGEMONJNCEB { static constexpr ::std::uintptr_t rva = 0xBF1B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEMONJNCEB"; using Fn = Fn_GGEMONJNCEB; };
    static ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* GGEMONJNCEB(::System::String* a1, ::Il2CppList<::KGCJHDHEGMK>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_GGEMONJNCEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* (*)(::System::String*, ::Il2CppList<::KGCJHDHEGMK>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_GGEMONJNCEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLFGKNMBPML = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_LLFGKNMBPML { static constexpr ::std::uintptr_t rva = 0xBF1D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFGKNMBPML"; using Fn = Fn_LLFGKNMBPML; };
    static ::System::Void LLFGKNMBPML(::Il2CppObject* a1, ::System::Int32* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_LLFGKNMBPML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_LLFGKNMBPML_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CBELLFAOFBB = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_CBELLFAOFBB { static constexpr ::std::uintptr_t rva = 0xBF1DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBELLFAOFBB"; using Fn = Fn_CBELLFAOFBB; };
    static ::System::Void CBELLFAOFBB(::Il2CppObject* a1, ::System::Int32* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_CBELLFAOFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_CBELLFAOFBB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CAECKAKCGEA = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_CAECKAKCGEA { static constexpr ::std::uintptr_t rva = 0xBF1D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAECKAKCGEA"; using Fn = Fn_CAECKAKCGEA; };
    static ::System::Void CAECKAKCGEA(::Il2CppObject* a1, ::System::Int32* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_CAECKAKCGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_CAECKAKCGEA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EFIGNCDFMOH = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EFIGNCDFMOH { static constexpr ::std::uintptr_t rva = 0xBF1D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIGNCDFMOH"; using Fn = Fn_EFIGNCDFMOH; };
    static ::System::Void EFIGNCDFMOH(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_EFIGNCDFMOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_EFIGNCDFMOH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GHAAFFEKBFI = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GHAAFFEKBFI { static constexpr ::std::uintptr_t rva = 0xBF1E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAAFFEKBFI"; using Fn = Fn_GHAAFFEKBFI; };
    static ::System::Void GHAAFFEKBFI(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_GHAAFFEKBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_GHAAFFEKBFI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLKBNNGJMJG = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MLKBNNGJMJG { static constexpr ::std::uintptr_t rva = 0xBF1C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKBNNGJMJG"; using Fn = Fn_MLKBNNGJMJG; };
    static ::System::Void MLKBNNGJMJG(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_MLKBNNGJMJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_MLKBNNGJMJG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NADMPNCJINC = ::System::String* (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NADMPNCJINC { static constexpr ::std::uintptr_t rva = 0xBF1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADMPNCJINC"; using Fn = Fn_NADMPNCJINC; };
    static ::System::String* NADMPNCJINC(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_NADMPNCJINC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_NADMPNCJINC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJBNOFHLNIE = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LJBNOFHLNIE { static constexpr ::std::uintptr_t rva = 0xBF1E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBNOFHLNIE"; using Fn = Fn_LJBNOFHLNIE; };
    static ::System::Void LJBNOFHLNIE(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_LJBNOFHLNIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_LJBNOFHLNIE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LOGNEIEBFIO = ::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::System::Char, const ::MethodInfo*);
    struct Hook_LOGNEIEBFIO { static constexpr ::std::uintptr_t rva = 0xBF1D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGNEIEBFIO"; using Fn = Fn_LOGNEIEBFIO; };
    static ::System::Void LOGNEIEBFIO(::Il2CppObject* a1, ::System::Int32* a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONPCEGPNIN_LOGNEIEBFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONPCEGPNIN_LOGNEIEBFIO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONPCEGPNIN) == 0x10, "IONPCEGPNIN size mismatch");
UNITYSDK_DIAG_POP
