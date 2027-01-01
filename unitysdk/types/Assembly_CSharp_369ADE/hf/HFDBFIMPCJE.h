#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFDBFIMPCJE_MIOPJHFAPLN_OFFSET UNITYSDK_OFFSET(0x17727D40)
#define HFDBFIMPCJE_BNPJIBKLNFM_OFFSET UNITYSDK_OFFSET(0x17728960)
#define HFDBFIMPCJE_BNBJALFIKCC_OFFSET UNITYSDK_OFFSET(0x17729A70)
#define HFDBFIMPCJE_HDEJDMMAMFD_OFFSET UNITYSDK_OFFSET(0x17728D90)
#define HFDBFIMPCJE_BBBGBJMAACK_OFFSET UNITYSDK_OFFSET(0x17729370)
#define HFDBFIMPCJE_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x177288E0)

namespace offsets {
struct HFDBFIMPCJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MIOPJHFAPLN = 0x17727D40u;
    static constexpr ::std::uintptr_t kRva_BNPJIBKLNFM = 0x17728960u;
    static constexpr ::std::uintptr_t kRva_BNBJALFIKCC = 0x17729A70u;
    static constexpr ::std::uintptr_t kRva_HDEJDMMAMFD = 0x17728D90u;
    static constexpr ::std::uintptr_t kRva_BBBGBJMAACK = 0x17729370u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x177288E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFDBFIMPCJE_TypeDefinitionIndex = 81384u;
#pragma pack(push, 1)
class HFDBFIMPCJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MIOPJHFAPLN = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::SourceStrategy, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MIOPJHFAPLN { static constexpr ::std::uintptr_t rva = 0x17727D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOPJHFAPLN"; using Fn = Fn_MIOPJHFAPLN; };
    static ::System::Boolean MIOPJHFAPLN(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::SourceStrategy a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_MIOPJHFAPLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::SourceStrategy, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_MIOPJHFAPLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BNPJIBKLNFM = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BNPJIBKLNFM { static constexpr ::std::uintptr_t rva = 0x17728960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPJIBKLNFM"; using Fn = Fn_BNPJIBKLNFM; };
    static ::System::Boolean BNPJIBKLNFM(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy a2, ::System::Int32 a3, ::RPG::Client::LittleGame::ComicDessert::AnchorType a4, ::Il2CppList<::System::UInt32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_BNPJIBKLNFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_BNPJIBKLNFM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BNBJALFIKCC = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BNBJALFIKCC { static constexpr ::std::uintptr_t rva = 0x17729A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBJALFIKCC"; using Fn = Fn_BNBJALFIKCC; };
    static ::System::Boolean BNBJALFIKCC(::Il2CppObject* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_BNBJALFIKCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_BNBJALFIKCC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HDEJDMMAMFD = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDEJDMMAMFD { static constexpr ::std::uintptr_t rva = 0x17728D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEJDMMAMFD"; using Fn = Fn_HDEJDMMAMFD; };
    static ::System::Boolean HDEJDMMAMFD(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_HDEJDMMAMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_HDEJDMMAMFD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BBBGBJMAACK = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBBGBJMAACK { static constexpr ::std::uintptr_t rva = 0x17729370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBGBJMAACK"; using Fn = Fn_BBBGBJMAACK; };
    static ::System::Boolean BBBGBJMAACK(::Il2CppObject* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_BBBGBJMAACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_BBBGBJMAACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x177288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDBFIMPCJE_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDBFIMPCJE_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFDBFIMPCJE) == 0x10, "HFDBFIMPCJE size mismatch");
UNITYSDK_DIAG_POP
